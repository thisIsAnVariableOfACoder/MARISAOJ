// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[105];

int main()
{
    ll i,maxx,cnt;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    
    maxx=a[n];
    cnt=0;
    for(i=n-1;i>=1;i--) {
        if (a[i] > maxx) {
            maxx=a[i];
            cnt++;
        }
    }

    cout << cnt;
}