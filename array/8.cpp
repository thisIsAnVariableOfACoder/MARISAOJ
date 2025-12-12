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
    
    for(i=0;i<min(v.size(),v2.size());i++) {
        cout << v[i] << " " << v2[i] << " ";
    }
    if (v.size() > v2.size()) {
        for(i=v2.size();i<v.size();i++) {
            cout << v[i] << " ";
        }
    }
    else {
        for(i=v.size();i<v2.size();i++) {
            cout << v2[i] << " ";
        }
    }
}