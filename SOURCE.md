# Republic of China Minguo Calendar source history

The C++20 implementation replaces the engine at [cefd394d8525](https://github.com/Infiltrator-Projects/Calendar-Minguo/tree/cefd394d8525da258d3d702aa45d212dd5493b70). That revision supplies the compatibility target, calendar conventions, published data, label vocabulary and regression vectors. Historical audits and the packaged guide describe that lineage.

Common 1.19.98 provides ABI declarations and the external fixture checker. See [the manifest](SOURCE-MANIFEST.json) for the exact revision and compiled inputs. Packaging and ABI test infrastructure follow the World Calendar C++20 project.

Run `bash tools/refresh.sh` after changing tracked build inputs, then run `make check` and `make sanitise`. Generated objects and build directories are disposable.
