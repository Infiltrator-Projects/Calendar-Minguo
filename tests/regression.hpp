// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 30, 11, 11, 0, false},
        {2408762, true, 30, 11, 12, 0, false},
        {2440588, true, 59, 1, 1, 1, false},
        {2451545, true, 89, 1, 1, 1, false},
        {2460311, true, 113, 1, 1, 1, false},
        {2518000, true, 270, 12, 12, 1, false},
        {2518001, true, 270, 12, 13, 1, false},
        {260090, true, 5912, 1, 1, 0, false},
        {594571, true, 4997, 10, 12, 0, false},
        {1244983, true, 3216, 7, 18, 0, false},
        {1721269, true, 1912, 7, 28, 0, false},
        {2073154, true, 948, 1, 1, 0, false},
        {2337169, true, 226, 11, 6, 0, false},
        {2415084, true, 12, 3, 5, 0, false},
        {2416293, true, 9, 6, 27, 0, false},
        {2417556, true, 6, 12, 11, 0, false},
        {2418189, true, 4, 9, 4, 0, false},
        {2419449, true, 1, 2, 16, 1, false},
        {2420712, true, 4, 8, 2, 1, false},
        {2421975, true, 8, 1, 16, 1, false},
        {2422608, true, 9, 10, 10, 1, false},
        {2423871, true, 13, 3, 26, 1, false},
        {2425131, true, 16, 9, 7, 1, false},
        {2426391, true, 20, 2, 18, 1, false},
        {2427021, true, 21, 11, 9, 1, false},
        {2428278, true, 25, 4, 19, 1, false},
        {2429541, true, 28, 10, 4, 1, false},
        {2430801, true, 32, 3, 17, 1, false},
        {2431431, true, 33, 12, 6, 1, false},
        {2432694, true, 37, 5, 22, 1, false},
        {2433957, true, 40, 11, 6, 1, false},
        {2435220, true, 44, 4, 22, 1, false},
        {2435853, true, 46, 1, 14, 1, false},
        {2437116, true, 49, 6, 30, 1, false},
        {2438373, true, 52, 12, 9, 1, false},
        {2439636, true, 56, 5, 25, 1, false},
        {2440896, true, 59, 11, 5, 1, false},
        {2441526, true, 61, 7, 27, 1, false},
        {2442789, true, 65, 1, 11, 1, false},
        {2444049, true, 68, 6, 24, 1, false},
        {2445309, true, 71, 12, 5, 1, false},
        {2445939, true, 73, 8, 26, 1, false},
        {2447202, true, 77, 2, 10, 1, false},
        {2448465, true, 80, 7, 27, 1, false},
        {2449725, true, 84, 1, 7, 1, false},
        {2450349, true, 85, 9, 22, 1, false},
        {2451323, true, 88, 5, 24, 1, false},
        {2451744, true, 89, 7, 18, 1, false},
        {2452165, true, 90, 9, 12, 1, false},
        {2452578, true, 91, 10, 30, 1, false},
        {2453838, true, 95, 4, 12, 1, false},
        {2455101, true, 98, 9, 26, 1, false},
        {2456361, true, 102, 3, 9, 1, false},
        {2456994, true, 103, 12, 2, 1, false},
        {2458257, true, 107, 5, 18, 1, false},
        {2459517, true, 110, 10, 29, 1, false},
        {2460780, true, 114, 4, 14, 1, false},
        {2461410, true, 116, 1, 4, 1, false},
        {2462670, true, 119, 6, 17, 1, false},
        {2463933, true, 122, 12, 1, 1, false},
        {2465193, true, 126, 5, 14, 1, false},
        {2466456, true, 129, 10, 28, 1, false},
        {2467083, true, 131, 7, 17, 1, false},
        {2468343, true, 134, 12, 28, 1, false},
        {2469603, true, 138, 6, 10, 1, false},
        {2470863, true, 141, 11, 21, 1, false},
        {2471496, true, 143, 8, 16, 1, false},
        {2472759, true, 147, 1, 30, 1, false},
        {2474007, true, 150, 7, 1, 1, false},
        {2475267, true, 153, 12, 12, 1, false},
        {2475900, true, 155, 9, 6, 1, false},
        {2477160, true, 159, 2, 17, 1, false},
        {2478423, true, 162, 8, 3, 1, false},
        {2479686, true, 166, 1, 17, 1, false},
        {2480313, true, 167, 10, 6, 1, false},
        {2481576, true, 171, 3, 22, 1, false},
        {2482839, true, 174, 9, 5, 1, false},
        {2484102, true, 178, 2, 19, 1, false},
        {2484732, true, 179, 11, 11, 1, false},
        {2485992, true, 183, 4, 24, 1, false},
        {2487255, true, 186, 10, 8, 1, false},
        {2494723, true, 207, 3, 21, 1, false},
        {2742006, true, 884, 4, 4, 1, false},
        {3236475, true, 2238, 1, 24, 1, false},
        {3949153, true, 4189, 4, 24, 1, false},
        {4678466, true, 6186, 2, 6, 1, false},
        {5373481, true, 8088, 12, 28, 1, false},
        {INT64_MIN, false, 12345, 12, 23, 4, true},
        {INT64_MAX, false, 12345, 12, 23, 4, true},
        {-97559413, false, 12345, 12, 23, 4, true},
        {102440588, false, 12345, 12, 23, 4, true},
        {0, true, 6625, 11, 24, 0, false},
        {2415080, true, 12, 3, 1, 0, false},
        {2451604, true, 89, 2, 29, 1, false},
        {2460676, true, 113, 12, 31, 1, false},
        {2419402, true, 1, 12, 31, 0, false},
        {2419403, true, 1, 1, 1, 1, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408751},
        {2408761, 1, -25, true, 2408000},
        {2408761, 1, -1, true, 2408730},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408791},
        {2408761, 1, 25, true, 2409522},
        {2408761, 2, -25, true, 2399630},
        {2408761, 2, -1, true, 2408396},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409126},
        {2408761, 2, 25, true, 2417891},
        {2408762, 0, 0, true, 2408751},
        {2408762, 1, -25, true, 2408001},
        {2408762, 1, -1, true, 2408731},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408792},
        {2408762, 1, 25, true, 2409523},
        {2408762, 2, -25, true, 2399631},
        {2408762, 2, -1, true, 2408397},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409127},
        {2408762, 2, 25, true, 2417892},
        {2440588, 0, 0, true, 2440588},
        {2440588, 1, -25, true, 2439826},
        {2440588, 1, -1, true, 2440557},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440619},
        {2440588, 1, 25, true, 2441349},
        {2440588, 2, -25, true, 2431457},
        {2440588, 2, -1, true, 2440223},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440953},
        {2440588, 2, 25, true, 2449719},
        {2451545, 0, 0, true, 2451545},
        {2451545, 1, -25, true, 2450784},
        {2451545, 1, -1, true, 2451514},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451576},
        {2451545, 1, 25, true, 2452307},
        {2451545, 2, -25, true, 2442414},
        {2451545, 2, -1, true, 2451180},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451911},
        {2451545, 2, 25, true, 2460677},
        {2460311, 0, 0, true, 2460311},
        {2460311, 1, -25, true, 2459550},
        {2460311, 1, -1, true, 2460280},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460342},
        {2460311, 1, 25, true, 2461073},
        {2460311, 2, -25, true, 2451180},
        {2460311, 2, -1, true, 2459946},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460677},
        {2460311, 2, 25, true, 2469443},
        {2518000, 0, 0, true, 2517989},
        {2518000, 1, -25, true, 2517239},
        {2518000, 1, -1, true, 2517970},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518031},
        {2518000, 1, 25, true, 2518761},
        {2518000, 2, -25, true, 2508869},
        {2518000, 2, -1, true, 2517635},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518365},
        {2518000, 2, 25, true, 2527130},
        {2518001, 0, 0, true, 2517989},
        {2518001, 1, -25, true, 2517240},
        {2518001, 1, -1, true, 2517971},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518032},
        {2518001, 1, 25, true, 2518762},
        {2518001, 2, -25, true, 2508870},
        {2518001, 2, -1, true, 2517636},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518366},
        {2518001, 2, 25, true, 2527131},
        {2460311, 1, -1, true, 2460280},
        {2460345, 0, 0, true, 2460342},
        {2460379, 2, 1, true, 2460744},
        {2460430, 1, 1, true, 2460460},
        {2460464, 2, 1, true, 2460829},
        {2460515, 1, 1, true, 2460546},
        {2460549, 2, -1, true, 2460183},
        {2460600, 1, -1, true, 2460570},
        {2460634, 2, -1, true, 2460268},
        {2460685, 1, -1, true, 2460654},
        {2460719, 0, 0, true, 2460708},
        {2460753, 2, 1, true, 2461118},
        {2460804, 0, 0, true, 2460797},
        {2460838, 2, 1, true, 2461203},
        {2460889, 1, 1, true, 2460920},
        {2460923, 2, -1, true, 2460558},
        {2460974, 1, 1, true, 2461005},
        {2461008, 2, -1, true, 2460643},
        {2461059, 1, -1, true, 2461028},
        {2461093, 0, 0, true, 2461073},
        {2461144, 1, -1, true, 2461113},
        {2461178, 0, 0, true, 2461162},
        {2461212, 2, 1, true, 2461577},
        {2461263, 1, 1, true, 2461294},
        {2461297, 2, 1, true, 2461662},
        {2461348, 1, 1, true, 2461378},
        {2461382, 2, -1, true, 2461017},
        {2461433, 1, -1, true, 2461402},
        {2461467, 2, -1, true, 2461102},
        {2461518, 1, -1, true, 2461487},
        {2461552, 0, 0, true, 2461527},
        {2461586, 2, 1, true, 2461952},
        {2461637, 0, 0, true, 2461619},
        {2461671, 2, 1, true, 2462037},
        {2461722, 1, 1, true, 2461752},
        {2461756, 2, 1, true, 2462122},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en", 2460311, 5, "Monday, 1 January Minguo 113"},
        {"en_AU", 0, 5, "Monday, 24 November Before R.O.C. 6625"},
        {"en_AU", 2415080, 5, "Thursday, 1 March Before R.O.C. 12"},
        {"en_AU", 2451604, 5, "Tuesday, 29 February Minguo 89"},
        {"en_AU", 2460676, 5, "Tuesday, 31 December Minguo 113"},
        {"en_AU", 2419402, 5, "Sunday, 31 December Before R.O.C. 1"},
        {"en_AU", 2419403, 5, "Monday, 1 January Minguo 1"},
        {"zh", 2460375, 5, "民國113年三月5日 星期二"},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 205 fixed cases and calendar boundary checks");
}
