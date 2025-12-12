#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll a[1503];

ll bs1(ll x, ll start) {
    ll l,r,mid;
    l=start;
    r=n;
    while(l<=r) {
        mid=(l+r)/2;
        if (a[mid] < x) l=mid+1;
        else r=mid-1;
    }
    return r;
}

int main() {
    siesta 

    ll i,j,pos,cnt;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];

    sort(a+1,a+n+1);
    // for(i=1;i<=n;i++) cout << a[i] << " ";
    // cout << "\n";
    cnt=0;
    for(i=1;i<(n-1);i++) {
        for(j=(i+1);j<n;j++) {
            pos=bs1(a[i]+a[j],j+1);
            if (pos>j) cnt += (pos-j);
        }
    }

    cout << cnt;
}
