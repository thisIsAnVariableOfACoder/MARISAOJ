// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,q,x,y;
ll a[1005];
pair<ll,ll> b[1005];

int main()
{
    ll i,sizB;
    cin >> n >> q;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }

    sizB=0;
    while(q--) {
        cin >> x >> y;

        b[++sizB]=make_pair(x,y);
    }
    for(i=sizB;i>=1;i--) swap(a[b[i].first],a[b[i].second]);

    for(i=1;i<=n;i++) cout << a[i] << " ";
}