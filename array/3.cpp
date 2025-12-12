// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,a;

int main()
{
    ll i;
    double sum;
    cin >> n;
    sum=0;
    for(i=1;i<=n;i++) {
        cin >> a;
        
        sum += a;
    }

    cout << fixed << setprecision(3) << sum/n;
}