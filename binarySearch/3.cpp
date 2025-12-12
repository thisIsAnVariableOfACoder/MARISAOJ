#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,x;
ll a[100005];

ll bs(ll x) {
    ll l,r,mid;
    l=1;
    r=n;
    while(l<=r) {
        mid=(l+r)/2;
        if (a[mid]<=x) l=mid+1;
        else r=mid-1;
    }
    
    if (a[r]<=x && r>=1 && r<=n) return r;
    else return -1;
}

int main() {
    npk 

    ll i;
    cin >> n >> q;
    for(i=1;i<=n;i++) cin >> a[i];
    while(q--) {
        cin >> x;

        cout << bs(x) << "\n";
    }
}
