#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll a,b;

int main() {
    ll i;
    cin >> a >> b;

    string sum = to_string(a+b);
    reverse(sum.begin(),sum.end());
    i=0;
    while(sum[i]=='0') {
        ++i;
    }
    sum = sum.substr(i,ll(sum.size())-i);

    cout << sum;
}
