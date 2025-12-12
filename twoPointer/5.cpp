#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,x;
ll a[100005];

int main() {
    siesta 

    ll i,l,r,ans;
    cin >> n >> x;
    for(i=1;i<=n;i++) cin >> a[i];

    l=1; r=n; ans=0;
    while(l<r) {
        if (a[l]+a[r] == x) {
            ans++; l++; r--;
        }
        else if (a[l]+a[r] < x) l++;
        else r--;
    }

    cout << ans;
}
