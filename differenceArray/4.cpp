#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

const ll maxN = ll(2e5)+5;

ll n,q,s,t,l,r,x;
ll a[maxN];
ll diff[maxN];

ll contrib(ll d) {
    return (d > 0 ? -s * d : t * (-d));
}

ll calcEnds(ll u, bool increase) {
    ll neww,old;
    
    if (u < 0 || u >= n) return 0;
    old = contrib(diff[u]);
    diff[u] += (increase ? x : -x);
    neww=contrib(diff[u]);
    
    return (neww - old);
}

int main() {
    siesta 

    ll i,ST;
    cin >> n >> q >> s >> t;
    for(i=0;i<=n;i++) cin >> a[i];
    ST=0;
    for(i=0;i<n;i++) {
        diff[i]=a[i+1]-a[i];
        ST += contrib(diff[i]);
    }
    while(q--) {
        cin >> l >> r >> x;

        ST += calcEnds(l-1,true) + calcEnds(r,false);

        cout << ST << "\n";
    }
}
