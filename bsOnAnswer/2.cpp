#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll a[100005];

ll checkk(ll x) {
    ll i,sum,total; sum=0; total=0;
    for(i=1;i<=n;i++) {
        if (sum + a[i] <= x) {
            sum += a[i];
        }
        else if (a[i] <= x) {
            sum=a[i];
            total++;
        }
        else {
            sum=0; total=0;
            break;
        }
    }
    if (sum >= a[n]) total++;

    return total;
}

ll bs2(ll beg) {
    ll l,r,mid;
    l=beg;
    r=ll(1e9)*n;
    while(l<=r) {
        mid=(l+r)/2;
        if (checkk(mid) <= k) r=mid-1;
        else l=mid+1;
    }
    return l;
}

int main() {
    siesta 

    ll i,start;
    cin >> n >> k;
    start=-1;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    
        start=max(start,a[i]);
    }

    cout << bs2(start);
    // for(i=1;i<=15;i++) cout << i << " " << checkk(i) << "\n";
}
