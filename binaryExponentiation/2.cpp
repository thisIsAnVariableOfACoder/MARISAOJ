#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll a, b, c;

ll mulmod(ll a1, ll b1, ll m) {
    ll res = 0;
    a1 %= m;
    while (b1 > 0) {
        if (b1 & 1) {
            res = res + a1;
            if (res >= m) res -= m;
        }
        a1 = a1 << 1;
        if (a1 >= m) a1 -= m;
        b1 >>= 1;
    }
    return res;
}

ll modexp(ll a1, ll b1, ll m) {
    ll res;
    res = 1;
    a1 %= m;
    while (b1 > 0) {
        if (b1 & 1) res = mulmod(res, a1, m);
        a1 = mulmod(a1, a1, m);
        b1 >>= 1;
    }
    return res;
}

int main() {
    siesta

    cin >> a >> b >> c;

    cout << modexp(a, b, c);
}
