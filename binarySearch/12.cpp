#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,s;
ll a[200005], pref[200005];
map<ll,ll> mp;

int main() {
    sayu 

    ll i,l,r,ans;
    cin >> n >> s;
    pref[0]=0;
    for(i=0;i<n;i++) {
        cin >> a[i];
        
        pref[i+1]=pref[i]+a[i]; // pre[i]=A[0] + A[1] + … + A[i-1]
    }

    mp[0]=0; ans=-1;
    for(r=0;r<=n;r++) { // pre[r]-pre[l] <= S
        auto l = mp.lower_bound(pref[r]-s);
        if (l != mp.end()) ans=max(ans,r - l->second);
        if (mp.find(pref[r])==mp.end()) {
            auto largerElement = mp.upper_bound(pref[r]);
            if (largerElement == mp.end()) mp[pref[r]]=r;
            else mp[pref[r]]=min(r,largerElement->second);
        }
    }

    cout << ans;
}
