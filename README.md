# Republic of China Minguo Calendar

The Republic of China epoch corresponds to Gregorian 1912. The Minguo system is common on Taiwanese civil records. A year before the epoch carries a separate era marker. A short bare number without its era can be ambiguous.

The InfiltratorOS calendar resource `minguo` implements the rules in the [Republic of China Minguo Calendar manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=13) from page 13
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Republic of China Minguo Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

This is a year numbering convention. A traditional lunar date on a Taiwanese document still needs the appropriate lunisolar conversion.

## Installed files

The portable and native packages install `/System/Libraries/Calendars/Republic of China Minguo.so` and `/System/Resources/Manuals/Calendars/Republic of China Minguo.pdf`. The package identifier remains `calendar-minguo`.
