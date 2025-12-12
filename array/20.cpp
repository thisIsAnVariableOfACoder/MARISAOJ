// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,a;
set<ll> s;

int main()
{
    ll i;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a;

        s.insert(a);
    }
    
    for(auto x : s) cout << x << " ";
}