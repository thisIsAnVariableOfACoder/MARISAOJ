#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll l,r;
ll m[1000005];
map<ll,bool> m1;
// bool checkk(ll x) {
//     if (x<=1) return false;
//     else if (x==2) return true;

//     ll i;
//     for(i=2;(i*i)<=x;i++) {
//         if (x%i==0) return false;
//     }

//     return true;
// }

void sieve() {
    ll i,j;

    for(i=2;(i*i)<=r;i++) { m[i]=true; } 
    m[0]=false; m[1]=false;
    // cerr << 1;
    for(i=2;i<=sqrt(r);i++) {
        if (m[i]) {
            // cerr << i << " ";

            for(j=(i*i);j<=sqrt(r);j+=i) {
                m[j]=false;

                // if (i>50000) cerr << j << " ";
            }
        }
    }
    // for(i=2;i<=sqrt(r);i++) {
    //     if (m[i]) cerr << i << " ";
    // }
    // cerr << "\n";
    for(i=l;i<=r;i++) m1[i]=true;
    m1[0]=0; m1[1]=0;
    for (i=2; i<=sqrt(r); i++) {
        for (j=max(i*i, ((l-1)/i+1)*i); j<=r; j=j+i)
            m1[j]=false;
    }
    for(i=l;i<=r;i++) {
        if (m1[i]) cout << i << " ";
    }
}

int main() {
    npk 

    cin >> l >> r;

    // for(i=l;i<=r;i++) {
    //     if (checkk(i)) cout << i << " ";
    // }
    sieve();
}