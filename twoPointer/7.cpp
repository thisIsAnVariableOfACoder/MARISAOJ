#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll a[100005];
ll pre[100005];
ll suf[100005];

int main() {
    sayu

    ll i,l,r,ans;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> a[i];

    sort(a+1,a+n+1);
    pre[0]=0; l=1;
    for(r=1;r<=n;r++) {
        while(l<=r && a[r]-a[l] > k) l++;
        pre[r]=max(pre[r-1],r-l+1);
    }
    r=n;
    for(l=n;l>=1;l--) {
        while(l<=r && a[r]-a[l] > k) r--;
        suf[l]=max(suf[l+1],r-l+1);
    }
    ans=0;
    for(i=1;i<=n;i++) {
        ans = max({ans,pre[i-1]+suf[i],pre[i]+suf[i+1]});
    }

    cout << ans;
}
