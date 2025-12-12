// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[1005];

int main()
{
    ll i;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    
    sort(a+1,a+n+1);

    for(i=1;i<=n;i++) cout << a[i] << " ";
}