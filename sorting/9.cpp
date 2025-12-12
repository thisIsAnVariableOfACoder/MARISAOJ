#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

#define fi first 
#define se second 

ll n;
pair<ll,ll> p[100005];
ll pre[100005];
ll suf[100005];
ll preD[100005];

bool cmp(pair<ll,ll>& a, pair<ll,ll>& b) {
    return a.fi > b.fi;
}

int main() {
    sayu

    ll i;
    cin >> n;
    for(i=1;i<=n;i++) cin >> p[i].fi;
    for(i=1;i<=n;i++) cin >> p[i].se;

    sort(p+1,p+n+1,cmp);
    pre[0]=0;
    for(i=1;i<=n;i++) {
        pre[i]=pre[i-1]+p[i].fi;
    }
    suf[n+1]=0;
    for(i=n;i>=1;i--) {
        suf[i]=max(suf[i+1],p[i].se);
    }
    preD[0]=(-1e10);
    for(i=1;i<=n;i++) {
        preD[i]=max(preD[i-1],p[i].se-p[i].fi);
    }
    for(i=1;i<=n;i++) {
        if (i>1) cout << max(pre[i-1]+suf[i],pre[i-1]+p[i].fi+preD[i-1]) << " ";
        else cout << pre[i-1]+suf[i] << " ";
    }
}
