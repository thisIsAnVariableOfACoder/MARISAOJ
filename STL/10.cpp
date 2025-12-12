#include <bits/stdc++.h>
using namespace std;

#define kaoruko ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

#define fi first 
#define se second

ll n,m;
pair<ll,ll> p[200005];
priority_queue<ll> pq;

int main() {
    kaoruko 

    ll i,tmie,ans;
    cin >> n >> m;
    for(i=1;i<=n;i++) cin >> p[i].fi >> p[i].se;

    sort(p+1,p+n+1);
    tmie=0; ans=0;
    for(i=1;i<=n;i++) {
        pq.push(p[i].se);
        tmie += p[i].se;
        while((tmie + p[i].fi)>m && !pq.empty()) {
            tmie -= pq.top(); pq.pop();
        }
        ans=max(ans,ll(pq.size()));
    }

    cout << ans;
}
