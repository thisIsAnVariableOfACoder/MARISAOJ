#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll k;

ll checkk(ll x) {
    --x;
    return (ll((x-x%3)/3) + ll((x-x%5)/5) + ll((x-x%7)/7) - ll((x-x%15)/15) - ll((x-x%35)/35) - ll((x-x%21)/21) + ll((x-x%105)/105));
}

ll bs() {
    ll l,r,mid;
    l=3; r=ll(1e18);
    while(l<=r) {
        mid=(l+r)/2;
        if (checkk(mid) <= (k-1)) l=mid+1;
        else r=mid-1;
    }

    return r;
}

int main() {
    siesta 

    ll i;
    cin >> k;

    cout << bs();
    // for(i=1;i<=30;i++) cout << i << " " << checkk(i) << "\n";
}
