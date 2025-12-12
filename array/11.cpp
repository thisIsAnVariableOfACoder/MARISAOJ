// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[100005];

int main()
{
    ll i,j,maxx;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    
    maxx=(-1e9-1);
    for(i=1;i<n;i++) {
        for(j=(i+1);j<=n;j++) {
            maxx=max(maxx,a[i]*a[j]);
        }
    }

    cout << maxx;
}