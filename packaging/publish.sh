#!/usr/bin/env bash
# SPDX-License-Identifier: GPL-3.0-or-later
# Publish only the two assets qualified and byte-verified by this commit.
set -euo pipefail
contract=release/contract.json
[[ -f $contract ]] || { echo 'Qualification contract missing' >&2; exit 1; }
export LC_ALL=C
. common/tools/verify-temporal-contract.sh

head=$(gh api "repos/$GITHUB_REPOSITORY/git/ref/heads/main" --template '{{.object.sha}}')
if [[ $head != "$commit" ]]; then
  echo 'Qualified commit superseded; publication skipped.'
  exit 0
fi
tag="v$version"
err=$(mktemp)
tmp=$(mktemp -d)
trap 'rm -rf "$tmp" "$err"' EXIT
if gh api "repos/$GITHUB_REPOSITORY/git/ref/tags/$tag" \
     --template '{{.object.sha}} {{.object.type}}' > "$tmp/tag.txt" 2> "$err"; then
  [[ $(<"$tmp/tag.txt") == "$commit commit" ]] ||
     { echo 'Existing release tag points to another commit; advance VERSION' >&2; exit 1; }
elif ! grep -Eq 'HTTP 404|Not Found' "$err"; then
  cat "$err" >&2
  exit 1
fi

state=missing
if gh release view "$tag" --json isDraft --template '{{.isDraft}}' > "$tmp/release.txt" 2> "$err"; then
  if [[ $(<"$tmp/release.txt") == true ]]; then
    state=draft
  else
    state=published
  fi
elif ! grep -Eqi 'HTTP 404|release not found' "$err"; then
  cat "$err" >&2
  exit 1
fi

paths=()
for asset in "${assets[@]}"; do paths+=("release/$asset"); done
if [[ $state == missing ]]; then
  gh release create "$tag" "${paths[@]}" --target "$commit" --draft \
    --title "$name $version" \
    --notes 'Portable amd64 Debian package, lightweight native installer; GitHub supplies the automatic source archive. Each package installs this provider only.'
elif [[ $state == draft ]]; then
  gh release upload "$tag" "${paths[@]}" --clobber
fi
verify() {
  local remote file
  remote=$(gh release view "$tag" --json assets --template '{{range .assets}}{{println .name}}{{end}}' | LC_ALL=C sort)
  [[ $remote == "$(printf '%s\n' "${assets[@]}" | LC_ALL=C sort)" ]] || {
    echo 'Published release asset set differs from qualification' >&2; return 1;
  }
  rm -rf "$tmp/download"
  mkdir -p "$tmp/download"
  gh release download "$tag" --dir "$tmp/download"
  for file in "${assets[@]}"; do
    cmp -- "$tmp/download/$file" "release/$file" ||
       { echo "Published asset differs: $file" >&2; return 1; }
  done
}
verify
if [[ $state != published ]]; then gh release edit "$tag" --draft=false --latest; fi
verify
echo "Published and byte-verified $tag with exactly two assets."
