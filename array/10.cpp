// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[100005];

int main()
{
    ll i,maxx,cnt;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    
    sort(a+1,a+n+1);

    cout << a[n-1];
}