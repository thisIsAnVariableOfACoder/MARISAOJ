#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
double a[100005], pre[100005];

bool checkk(double x) {
    ll i;
    double minn;
    pre[0]=0;
    for(i=1;i<=n;i++) {
        pre[i]=pre[i-1]+(a[i]-x);
    }
    minn=0;
    for(i=k;i<=n;i++) {
        if (pre[i]-minn >= 0) return true;
        minn=min(minn,pre[i-k+1]);
    }
    return false;
}

double bs2() {
    double l,r,mid;
    ll rep;
    l=1; r=1e9; rep=60;
    while(rep--) {
        mid=(l+r)/2.0;
        if (checkk(mid)) l=mid;
        else r=mid;
    }
    return l;
}

int main() {
    sayu 

    ll i;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> a[i];

    cout << fixed << setprecision(3) << bs2();
}
