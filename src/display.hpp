// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "model.hpp"
#include "host.hpp"
#include "language.hpp"

namespace calendar {
inline void render(Text& t,Day j,const Date& d,Part part) {
    const bool local=language([](unsigned tag) {
        return tag==code('z','h') ? 1 : tag==code('e','n') ? 0 : -1;
    });
    if (part==dayPart) { t.number(d.day); return; }
    auto year=[&] {
        if (d.auxiliary) t.write(local ? "民國" : "Minguo ");
        else t.write(local ? "民國前" : "Before R.O.C. ");
        t.number(d.year);
    };
    if (part==yearPart) { year(); return; }
    static constexpr const char* months[] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };
    static constexpr const char* weekdays[] = {
        "Monday", "Tuesday", "Wednesday", "Thursday",
        "Friday", "Saturday", "Sunday"
    };
    static constexpr const char* translated[] = {
        "一月", "二月", "三月", "四月",
        "五月", "六月", "七月", "八月",
        "九月", "十月", "十一月", "十二月"
    };
    static constexpr const char* names[] = {
        "星期一", "星期二", "星期三", "星期四",
        "星期五", "星期六", "星期日"
    };
    const char* month=local ? translated[d.month-1] : label(MON_1+d.month-1,months[d.month-1]);
    if (part==monthPart) { t.write(month); return; }
    auto weekday=[&] {
        const int w=wrap(j,7);
        t.write(local ? names[w] : label(DAY_1+(w+1)%7,weekdays[w]));
    };
    if (local) {
        year(); t.write("年"); t.write(month); t.number(d.day); t.write("日");
        if (part==fullPart) { t.put(' '); weekday(); }
        return;
    }
    if (part==fullPart) { weekday(); t.write(", "); }
    t.number(d.day); t.put(' '); t.write(month); t.put(' '); year();
}
} // namespace calendar
