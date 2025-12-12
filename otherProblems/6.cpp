#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll x, d, m, y;
ll mdays[12] = {31,28,31,30,31,30,31,31,30,31,30,31};

bool isLeap(ll year) {
    return (year%4==0 && year%100!=0) || (year%400==0);
}

ll daysBeforeYear(ll year) { // Tính số ngày từ 1/1/1 đến 1/1/year
    ll yy = year - 1; // tính đến năm trước
    return yy*365 + yy/4 - yy/100 + yy/400;
}

ll daysBeforeMonth(ll month, ll year) { // Tính số ngày từ 1/1/year đến ngày 1/month/year
    ll days,i;
    days=0;
    for (i = 0; i < month-1; i++) // cộng dồn số ngày của tháng trước
        days += mdays[i];
    if (month > 2 && isLeap(year)) // Nếu đã qua tháng 2 trong năm nhuận thì thêm 1 ngày (ngày 29/2)
        days += 1;
    return days;
}

ll dateToSerial(ll day, ll month, ll year) {
    return daysBeforeYear(year)
         + daysBeforeMonth(month, year)
         + (day - 1);
}

void serialToDate(ll serial) {
    ll dy,dim,i;
    // Chu kỳ 400 năm: mỗi chu kỳ có 146097 ngày ⇒ nhảy nguyên khối để giảm vòng lặp.
    // Từng năm: lặp subtract năm (365 hoặc 366 ngày) cho tới khi serial nhỏ hơn 1 năm.
    // Từng tháng: tương tự subtract tháng trong năm hiện tại.
    // Ngày: phần dư + 1 cho ra ngày thực.
    // peel off 400‑year cycles
    // Số 146097 chính là tổng số ngày trong một chu kỳ 400 năm của lịch Gregory
    y = 1 + (serial / 146097) * 400;
    serial %= 146097;
    // peel off years
    // trừ dần ngày trong các năm 
    while (true) {
        dy = isLeap(y) ? 366 : 365;
        if (serial >= dy) {
            serial -= dy;
            y++;
        } else break;
    }
    // peel off months
    // trừ dần ngày trong các tháng
    m = 1;
    for (i = 0; i < 12; i++) {
        dim = mdays[i] + (i==1 && isLeap(y) ? 1 : 0);
        if (serial >= dim) {
            serial -= dim;
            m++;
        } else break;
    }
    // day of month
    d = serial + 1; // serial đếm từ 0 nên + 1 là ra ngày
}

int main() {
    ll s;
    cin >> x >> d >> m >> y;

    s = dateToSerial(d, m, y) + x;
    serialToDate(s);

    cout << d << " " << m << " " << y;
}
