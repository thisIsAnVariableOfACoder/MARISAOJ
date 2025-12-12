#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll a[100005];

ll checkk(ll x) {
    ll i,l,r,mid,ret;
    ret=0;
    for(i=1;i<=n;i++) {
        l=i+1; r=n;
        while(l<=r) {
            mid=(l+r)/2;
            if (a[mid] <= (a[i]+x)) l=mid+1;
            else r=mid-1;
        }
        ret += (l-i-1);
    }
    return ret;
}

ll bs2() {
    ll l,r,mid;
    l=1; r=a[n]-a[1];
    while(l<=r) {
        mid=(l+r)/2;
        if (checkk(mid)<k) l=mid+1;
        else r=mid-1;
    }
    return l;
}

int main() {
    sayu 

    ll i;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> a[i];

    sort(a+1,a+n+1);
    
    cout << bs2();
    // cout << checkk(2) << "\n";
}
