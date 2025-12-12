#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;

int main() {
    ll a,b,c,i;
    cin >> n;

    a=0;
    b=1;
    for(i=2;i<=n;i++) {
        c = a+b;
        a=b;
        b=c;
    }

    if (n==0) cout << 0;
    if (n==1) cout << 1;
    else cout << c;
}
