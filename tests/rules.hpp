// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/GUIDE.pdf for epochs and sources.

template<class Append> void construct(Append add) {
    I cursor=civil(1800,1,1);
    constexpr int size[]={31,28,31,30,31,30,31,31,30,31,30,31};
    for(int y=1800;y<2201;++y) for(int m=1;m<=12;++m){
        int len=size[m-1]+(m==2 && (leap(y)));

        add(cursor,y,m,len);
        cursor+=len;
    }
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};
    f.year-=1911; f.auxiliary=f.year>0; if (!f.auxiliary) f.year=1-f.year;
    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    return i+delta*12;
}
