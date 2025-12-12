#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

struct inp {
    ll s;
    ll e;
};
ll n,q;
inp a[1000006];

bool cmp(inp& x , inp& y) {
    return (x.s + x.e)>(y.s + y.e);
}

int main() {
    siesta 

    ll i,S,ans;
    cin >> n >> q;
    S=0;
    for(i=1;i<=n;i++) {
        cin >> a[i].e >> a[i].s;

        S=max(S,a[i].s);
    }

    a[n+1].s=S; a[n+1].e=0;
    sort(a+1,a+n+1+1,cmp);
    ans=0; i=1;
    while(q--) {
        ans += a[i].s + a[i].e;
        if (a[i].e==0) break;
        i++;
    }

    cout << ans + a[i].s*max(0LL,q);
}
