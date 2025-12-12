#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
bool p[1000006];

void sieve() {
    ll i,j;

    fill(p,p+n+1,1);
    p[0]=0;
    p[1]=0;
    for(i=2;(i*i)<=n;i++) {
        if (p[i]) for(j=(i*i);j<=n;j+=i) p[j]=0;
    }    
}

int main() {
    cin >> n;

    sieve();

    if (p[n]) cout << "YES";
    else cout << "NO";
}
