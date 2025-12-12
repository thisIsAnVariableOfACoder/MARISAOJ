#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll x,y,z;
ll a[1005];

ll mul(ll m) {
    if (m==0) return 1;
    if (m==1) return x%z;
    if (a[m]!=(-1)) return a[m];

    if (m%2==0) a[m] = (mul(m/2)%z)*(mul(m/2)%z)%z;
    else a[m] = ((mul(m/2)%z) * ((mul(m/2)%z) * (x%z))%z)%z;

    return a[m];
}

int main() {
    cin >> x >> y >> z;

    fill(a,a+1000,(-1));

    cout << mul(y)%z;
}
