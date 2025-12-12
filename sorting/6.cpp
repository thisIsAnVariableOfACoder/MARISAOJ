#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

#define fi first
#define se second

typedef long long ll;

ll n;
pair<ll,ll> p[100005];
priority_queue<ll,vector<ll>,greater<ll>> pq;

bool cmp(pair<ll,ll>& a, pair<ll,ll>& b) {
    return (a.fi < b.fi);
}

int main() {
    siesta

    ll i,pen,save;
    cin >> n;
    for(i=1;i<=n;i++) cin >> p[i].fi;
    pen=0;
    for(i=1;i<=n;i++) {
        cin >> p[i].se;
    
        pen += p[i].se;
    }

    sort(p+1,p+n+1,cmp);
    // for(i=1;i<=n;i++) cout << p[i].fi << " " << p[i].se << "\n";
    for(i=1;i<=n;i++) {
        pq.push(p[i].se);
        if (pq.size() > p[i].fi) {
            pq.pop();
        }
    }
    save=0;
    while(!pq.empty()) {
        save += pq.top();
        pq.pop();
    }

    cout << pen - save;
}
