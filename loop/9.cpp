#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string n;

int main() {
    ll sum;
    cin >> n;

    sum=0;
    for(ll i = 0; i < n.size(); i++) {
        if ('0' <= n[i] && n[i]<='9') {
            sum += ll(n[i])-'0';
        }
    }

    cout << sum;
}
