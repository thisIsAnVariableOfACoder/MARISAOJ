#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll a[100005];

ll checkk(double siz) {
    ll i, cnt; 
    cnt=0;
    for(i=1;i<=n;i++) {
        cnt += (a[i]*a[i])/siz;
    }
    return cnt;
}

double bs3() {
    double l,r,mid;
    ll solan;
    l=1; r=1e10; solan=60;
    while(solan--) {
        mid=(l+r)/2;
        if (checkk(mid) >= k) l=mid;
        else r=mid;
    }
    return r;
}

int main() {
    sayu 

    ll i;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> a[i];

    cout << fixed << setprecision(3) << bs3();
    // cout << checkk(2);
}
