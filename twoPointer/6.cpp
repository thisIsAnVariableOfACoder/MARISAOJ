#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

#define fi first 
#define se second

ll n,x;
pair<ll,ll> a[100005];
ll ou[4];

int main() {
    siesta 

    ll i,l,r;
    cin >> n >> x;
    for(i=1;i<=n;i++) {
        cin >> a[i].fi;

        a[i].se=i;
    }

    sort(a+1,a+n+1);
    fill(ou,ou+4,-1);
    for(i=2;i<n;i++) {
        l=1; r=n;
        while(l<i && r>i) {
            if (a[l].fi+a[r].fi+a[i].fi == x) {
                ou[1]=a[l].se; ou[2]=a[i].se; ou[3]=a[r].se; break;
            }
            else if (a[l].fi+a[r].fi+a[i].fi < x) l++;
            else r--;
        }
        if (ou[1]!=(-1)) break;
    }
    sort(ou+1,ou+3+1);

    cout << ou[1] << " " << ou[2] << " " << ou[3];
}
