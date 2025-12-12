#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll a[100005];
ll cnt[100005];

int main() {
    siesta 

    ll i,l,ans;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];

    fill(cnt,cnt+ll(1e5)+5,0);
    l=1; ans=0;
    for(i=1;i<=n;i++) {
        cnt[a[i]]++;
        while (cnt[a[i]]>1) {
            cnt[a[l]]--;
            l++;
        }
        ans+=(i-l+1);
    }

    cout << ans;
}
