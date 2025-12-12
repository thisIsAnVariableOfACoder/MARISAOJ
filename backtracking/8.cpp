#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll col[21], d1[41], d2[41];

ll solve(ll row) {
    ll cnt,id1,id2,i;

    if (row > n) return 1; // đã đặt xong hàng cuối

    cnt = 0;
    for (i = 1; i <= n; i++) {
        id1 = row - i + n;
        id2 = row + i;
        if (col[i] == 0 && d1[id1] == 0 && d2[id2] == 0) {
            col[i] = d1[id1] = d2[id2] = 1;
            cnt += solve(row + 1);
            col[i] = d1[id1] = d2[id2] = 0;
        }
    }
    return cnt;
}

int main() {
    ll i;
    cin >> n;

    for (i = 1; i <= n; ++i) col[i] = 0;
    for (i = 1; i <= 2 * n; ++i) d1[i] = d2[i] = 0;

    cout << solve(1);
}
