// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,x,y;
ll a[1005];

int main()
{
    ll i,sum1,sum2;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    cin >> x >> y;

    if (x>y) swap(x,y);
    sum1=0;
    for(i=x;i<y;i++) sum1 += a[i];
    sum2=0;
    for(i=1;i<x;i++) sum2 += a[i];
    for(i=y;i<=n;i++) sum2 += a[i];

    cout << min(sum1,sum2);
}