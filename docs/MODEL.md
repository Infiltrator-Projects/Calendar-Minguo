# Republic of China Minguo Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

The Republic of China epoch corresponds to Gregorian 1912. The Minguo system is common on Taiwanese civil records. A year before the epoch carries a separate era marker. A short bare number without its era can be ambiguous.

All boundaries are Gregorian. Set t=Y−1911. If t>0 use year t and auxiliary 1. Otherwise use year 1−t and auxiliary 0. For the inverse use 1911+year in the Republic and 1912−year before it. Calculate leap years in Gregorian coordinates and apply moves there.
