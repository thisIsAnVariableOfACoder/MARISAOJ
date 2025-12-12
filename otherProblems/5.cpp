// Phân tích n thành tổng ít nhất 2 số nguyên liên tiếp: n=l+(l+1)+(l+2)+...+r
// => Số lượng số hạng là: k=r-l+1
// công thức tính tổng cấp số cộng: (l+r)*k/2 (= n do ta đang tách n thành 1 tổng)
// từ 2 điều trên => đếm số cặp (l, r) thoả mãn: (r - l + 1) * (r + l) = 2 * n.
// Đặt a = r - l + 1, b = r + l (a < b).
// ⇒ l = (b - a + 1) / 2
// ⇒ r = (b + a - 1) / 2
// Nhận thấy a, b là ước số của 2 * n nên ta chỉ cần duyệt qua các ước số của 2 * n và kiểm tra xem có thoả mãn đồng thời cả 2 điều kiện:
// (b - a + 1) % 2 == 0
// (b + a - 1) % 2 == 0
// Hay không.
// Điều kiện "ít nhất 2 số nguyên liên tiếp" nghĩa là: r−l+1≥2 ⇒ r>l
// Tức là loại bỏ trường hợp dãy chỉ có 1 số (lúc đó l=r).

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;

int main() {
    ll res,i,a,b;
    cin >> n;

    n *= 2;
    res = 0;    
    for (i=2; i*i<=n; ++i) //duyệt qua các ước số của 2n
        if (n % i == 0) {
            if (n/i == i) continue;
            a = i;
            b = n/i;
            res += ((b - a + 1) % 2 == 0 && (b + a - 1) % 2 == 0);
        }

    cout << res;
}
