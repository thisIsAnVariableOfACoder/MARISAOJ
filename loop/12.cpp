#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[1003];

int main() {
    ll i,maxx,minn;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];

    maxx=(-1);
    minn=1001;
    for(i=1;i<=n;i++) { maxx=max(maxx,a[i]); minn=min(minn,a[i]); }

    cout << maxx << " " << minn;
}
