#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

const ll maxn = 1e5;
ll n;
ll a[maxn+5], b[maxn+5], c[maxn+5];

int main() {
    sayu 

    ll i,j,k,minn;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];
    for(i=1;i<=n;i++) cin >> b[i];
    for(i=1;i<=n;i++) cin >> c[i];

    sort(a+1,a+n+1); sort(b+1,b+n+1); sort(c+1,c+n+1);
    i=1; j=1; k=1; minn=1e18;
    while(i<=n && j<=n && k<=n) {
        minn=min(minn,abs(a[i]-b[j])+abs(a[i]-c[k])+abs(b[j]-c[k]));
        if (a[i]<=b[j] && a[i]<=c[k]) ++i;
        else if (b[j]<=a[i] && b[j]<=c[k]) ++j;
        else ++k;
    }

    cout << minn;
}
