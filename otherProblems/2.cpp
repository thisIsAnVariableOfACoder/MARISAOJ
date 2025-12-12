#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[100005];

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
    ll i,cnt,ret;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];
    
    sort(a+1,a+n+1);
    cnt=1;
    ret=0;
    for(i=1;i<n;i++) {
        if (a[i]==a[i+1]) cnt++;
        else {
            ret += nCr(cnt,2);
            cnt=1;
        }
    }
    if (a[i]==a[i-1]) ret += nCr(cnt,2);

    cout << ret;
}
