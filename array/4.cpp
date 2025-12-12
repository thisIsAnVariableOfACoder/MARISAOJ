// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,a;
vector<ll> v;

int main()
{
    ll i;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a;

        if (i%2) v.push_back(a);
    }

    reverse(v.begin(),v.end());
    
    for(auto x : v) cout << x << " ";
}