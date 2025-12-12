// 2 pointers strategy
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,k;
ll a[100005];

int main() {
    ll i,l,r,ans;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> a[i];

    sort(a+1,a+n+1);
    l=1; r=n;
    ans=0;
    while(l<=r) {
        if ((a[l]+a[r])<=k) l++;
        r--;
        ans++;
    }

    cout << ans;
}
 