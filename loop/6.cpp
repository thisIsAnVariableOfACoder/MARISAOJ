#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
vector<ll> vec;

int main() {
    ll i;
    cin >> n;

    for(i=1;i*i <= n; i++) {
        if (n%i==0) {
            vec.push_back(i);
            if ((i*i)!=n) {
                vec.push_back(n/i);
            }
        }
    }
    sort(vec.begin(),vec.end());

    for(auto x : vec) cout << x << " ";
}
