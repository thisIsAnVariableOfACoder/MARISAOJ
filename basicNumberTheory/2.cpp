#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
bool p[2*ll(1e6)+5];

void sieve() {
    ll i,j;
    memset(p,1,sizeof(p));
    p[0]=0; p[1]=0;
    for(i=2;(i*i)<=n;i++) {
        if (p[i])
            for(j=(i*i);j<=n;j+=i) {
                p[j]=0;
            }
    }
}

int main() {
    npk 

    ll i;
    cin >> n;

    sieve();
    for(i=2;i<=n;i++) {
        if (p[i]) cout << i << " ";
    }
}
