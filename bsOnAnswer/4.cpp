#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,m,k;

ll countNumSmaller(ll x) {
    ll cnt = 0;
    for (ll i = 1; i <= n; i++) {
        cnt += min(m, x / i);
    }
    return cnt;
}

ll bs2() {
    ll l,r,mid;
    l=1; r=n*m;
    while(l<=r) {
        mid=(l+r)/2;
        if (countNumSmaller(mid) < k) l=mid+1;
        else r=mid-1;
    }
    return l;
}

int main() {
    siesta

    cin >> n >> m >> k;

    cout << bs2();
}
