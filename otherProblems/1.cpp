#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;

int main() {
    ll i,sum;
    cin >> n;

    sum=0;
    for(i=1;(i*i)<=n;i++) {
        if (n%i==0) {
            sum += i;
            if ((i*i)!=n) sum += (n/i);
        }
    }

    cout << sum;
}
