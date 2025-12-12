#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,m;
ll a[100005], b[100005], freq[100005];

int main() {
    sayu

    ll i,l,ans;
    cin >> n >> m;
    for(i=1;i<=n;i++) cin >> a[i];
    for(i=1;i<=m;i++) cin >> b[i];

    fill(freq,freq+ll(1e5)+5,0);
    l=1; ans=0;
    for(i=1;i<=n;i++) {
        freq[a[i]]++;
        while(freq[a[i]] > b[a[i]]) {
            freq[a[l]]--; l++;
        }
        ans=max(ans,i-l+1);
    }

    cout << ans;
}
