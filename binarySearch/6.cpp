#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,l,r;
ll a[100005];

ll bs2(ll x, ll start) {
    ll l1,r1,mid;
    l1=start;
    r1=n;
    while(l1<=r1) {
        mid=(l1+r1)/2;
        if (a[mid]<x) l1=mid+1;
        else r1=mid-1;
    }

    return l1;
}

ll bs3(ll x, ll start) {
    ll l1,r1,mid;
    l1=start;
    r1=n;
    while(l1<=r1) {
        mid=(l1+r1)/2;
        if (a[mid]<=x) l1=mid+1;
        else r1=mid-1; 
    }

    return r1;
}

int main() {
    siesta 

    ll i,pos1,pos2,cnt;
    cin >> n >> l >> r;
    for(i=1;i<=n;i++) cin >> a[i];

    sort(a+1,a+n+1);
    cnt=0;
    for(i=1;i<=n;i++) {
        pos1=bs2(l-a[i],i+1);
        pos2=bs3(r-a[i],i+1);

        // cout << l-a[i] << " " << r-a[i] << " " << pos1 << " " << pos2 << "\n";

        cnt += max(0LL,(pos2-pos1)+1);
    }

    cout << cnt;
}
