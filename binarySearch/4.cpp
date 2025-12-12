#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll a[100005];
ll pre[100005];

ll bs3(ll x) {
    ll l,r,mid;
    l=1;
    r=n;
    while(l<=r) {
        mid=(l+r)/2;
        if (pre[mid-1]<=x) l=mid+1;
        else r=mid-1;
    }
    
    return r;
}

int main() {
    npk 

    ll i,pos,cnt;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> a[i];
    
    pre[0]=0;
    for(i=1;i<=n;i++) {
        pre[i]=pre[i-1]+a[i];
    }

    // for(i=1;i<=n;i++) cout << pre[i] << " ";
    // cout << "\n";

    cnt=0;
    for(i=1;i<=n;i++) {
        pos=bs3(pre[i]-k);

        cnt += pos;

        // cout << pos << "\n";
    }

    cout << cnt;
}
