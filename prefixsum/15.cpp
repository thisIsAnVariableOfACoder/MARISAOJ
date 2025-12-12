#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll a[200005];
ll pre[200005], prex[200005];

int main() {
    sayu 

    ll i,ans,leftt,rightt,r;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a[i];
        a[i+n]=a[i];
    }

    pre[0]=0; prex[0]=0;
    for(i=1;i<=2*n;i++) {
        pre[i]=pre[i-1]+a[i];
        prex[i]=prex[i-1]+i*a[i];
    }
    ans=1e18; r = n/2;
    for(i=1;i<=n;i++) {
        leftt = (i+n)*(pre[i+n-1]-pre[i+r]) - (prex[i+n-1]-prex[i+r]);
        rightt = (prex[i+r]-prex[i]) - i*(pre[i+r]-pre[i]);
        ans=min(ans,leftt + rightt);
    }

    cout << ans;
}
