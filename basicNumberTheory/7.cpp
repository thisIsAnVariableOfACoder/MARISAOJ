#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

const ll MOD = ll(1e9)+7;
ll n;
ll a[100005];
ll uocNT[100005];
map<ll,ll> somu;
ll maxMu[100005];

void sieve() {
    ll i,j;

    fill(uocNT,uocNT+ll(1e5)+5,0);
    for(i=2;i<=ll(1e5);i++) {
        if (uocNT[i]==0) {
            for(j=i;j<=ll(1e5)+1;j+=i) uocNT[j]=i;
        }
    }
}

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

    ll i,ans;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];

    sieve();
    fill(maxMu,maxMu+ll(1e5)+5,0);
    for(i=1;i<=n;i++) {
        somu.clear();
        while(a[i]>1) {
            somu[uocNT[a[i]]]++; a[i]/=uocNT[a[i]];
        }
        for(map<ll,ll>::iterator it = somu.begin(); it != somu.end(); it++) {
            maxMu[(*it).first]=max(maxMu[(*it).first],(*it).second);
        }
    }
    ans=1;
    for(i=1;i<=ll(1e5);i++) ans = (ans*(modexp(i,maxMu[i],MOD)))%MOD;

    cout << ans;
}
