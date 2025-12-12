// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,a;
vector<ll> v;
vector<ll> v2;

int main()
{
    ll i;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a;

        if (a<0) v.push_back(a);
        if (a>0) v2.push_back(a);
    }
    
    for(auto x : v) cout << x << " ";
    for(auto x : v2) cout << x << " ";
}