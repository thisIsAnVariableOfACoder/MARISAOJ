#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,a;
ll mod[4];

ll nCr(ll n, ll r){
    ll i;
    double sum = 1;

    // Calculate the value of n choose
    // r using the binomial coefficient formula
    for ( i = 1; i <= r; i++ ){
        sum = sum * (n - r + i) / i;
    }
    return (ll)sum;
}

int main() {
    ll i;
    cin >> n;
    fill(mod,mod+3,0);
    for(i=1;i<=n;i++) {
        cin >> a;
        
        mod[a%3]++;
    }

    cout << mod[2]*mod[1]+nCr(mod[0],2);
}
