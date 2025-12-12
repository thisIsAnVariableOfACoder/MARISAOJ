#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

#define fi first
#define se second

typedef long long ll;

ll n;
pair<ll,ll> p[100005];

bool cmp(pair<ll,ll>& a, pair<ll,ll>& b) {
    return a.se < b.se;
}

int main() {
    siesta

    ll i,cnt,cur;
    cin >> n;
    for(i=1;i<=n;i++) cin >> p[i].fi >> p[i].se;

    sort(p+1,p+n+1,cmp);
    cnt=1; cur=p[1].se;
    for(i=2;i<=n;i++) { 
        // cout << p[i].fi << " " << p[i].se << "\n"; 
    
        if (cur < p[i].fi) {
            cnt++; cur=p[i].se;
        }
    }

    cout << cnt;
}
