#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll l,r,cnt;
// ll m[1000005];
// map<ll,bool> m1;
ll a[1000006];
// bool checkk(ll x) {
//     if (x<=1) return false;
//     else if (x==2) return true;

//     ll i;
//     for(i=1;i<=cnt;i++) {
//         if (a[i]>sqrt(x)) break;
//         if (x%a[i]==0) return false;
//     }

//     return true;
// }

void sieve() {
    ll i,j;

    for (i=1; i<=r-l+1; i++)
        a[i]= 1;
    if (l==1)
        a[1]= 0;
    for (i=2; i<=sqrt(r); i++)
        for (j=max(i*i, ((l-1)/i+1)*i); j<=r; j=j+i)
            a[j-l+1]= 0;
    // for (i=1; i<=r-l+1; i++)
    //     cerr << a[i] << " ";
    for (i=l; i<=r; i++)
        if (a[i-l+1])
            cout << i << " ";
    
}

int main() {
    npk 

    cin >> l >> r;

    // for(i=l;i<=r;i++) {
    //     if (checkk(i)) cout << i << " ";
    // }
    sieve();
}
