#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;

int main() {
    ll tmp,sum;
    cin >> n;

    tmp=5;
    sum=0;
    while((ll) n/(tmp) > 0) {
        sum+=n/tmp;
        tmp*=5;
    }
    
    cout << sum;
}
