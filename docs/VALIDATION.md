# Republic of China Minguo Calendar · validation

[Reference manual, reconstruction and verification (PDF)](GUIDE.pdf)

The independent [period generator](../tests/rules.hpp) constructs a forward sequence from the declared epoch, month rules or dated almanac. The extended suite checks **146,462 consecutive days**, JDN 2378497 through 2524958, in 4,812 represented periods. It checks every field and period start, walks both directions by 1, 7, 13 and 25 periods where the data permit and checks neighbouring years where the target is within the evidence. Boundary months can contribute partial data. A separate endpoint test exercises the public range and the invalid values immediately outside it.

For one independent presentation check, take JDN 2419403. The full English face must be `Monday, 1 January Minguo 1`. For each selected display boundary the harness checks all five part codes, exact-fit and short buffers and preservation of sentinel bytes. The extended run also repeats field comparisons across eight threads.
