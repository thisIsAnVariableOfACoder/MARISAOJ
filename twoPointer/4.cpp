#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll a[100005];
multiset<ll> m;

int main() {
    siesta 

    ll i,l,ans;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> a[i];

    l=1; ans=0;
    for(i=1;i<=n;i++) {
        m.insert(a[i]);
        while (*m.rbegin()-*m.begin() > k) {
            m.erase(m.find(a[l]));
            l++;
        }
        ans+=(i-l+1);
    }

    cout << ans;
}
