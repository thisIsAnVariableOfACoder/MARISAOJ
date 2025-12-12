#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll a[100005];

ll checkk(ll x) {
    ll i,cur,sel;
    cur=a[1]; sel=1;
    for(i=2;i<=n;i++) {
        if (a[i]-cur >= x) {
            sel++;
            cur=a[i];

            // cout << sel << " ";
        }

        // cout << cur << " ";
    }
    // cout << "\n";

    // cout << sel << "\n";

    return sel;
}

ll bs3() {
    ll l,r,mid;
    l=1;
    r=ll(1e9);
    while(l<=r) {
        mid=(l+r)/2;
        if (checkk(mid) < k) r=mid-1;
        else l=mid+1;

        // cout << mid << " " << checkk(mid) << "\n";
    }
    return r;
}

int main() {
    siesta 

    ll i;
    cin >> n >> k;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }

    sort(a+1,a+n+1);
    cout << bs3();
    // for(i=1;i<=9;i++) cout << checkk(i) << " ";

    // cout << checkk(3);
}
