#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll a[100005];

int main() {
    siesta 

    ll i,l,ans;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> a[i];

    sort(a+1,a+n+1);
    l=1; ans=0;
    for(i=1;i<=n;i++) {
        if (a[i]-a[l] > k) {
            l++;
        }
        ans=max(ans,i-l+1);
    }

    cout << ans;
}
