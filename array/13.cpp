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
    
    for(i=1;i<=ll(n/2);i++) {
        if (a[i]!=a[n-i+1]) break;
    }

    if (i>ll(n/2)) cout << "YES";
    else cout << "NO";
}

