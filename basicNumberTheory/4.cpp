#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll q,n;
ll uocNT[1000006];
set<ll> s;

void sieve() {
    ll i,j;

    // tính ước nguyên tố nhỏ nhất của các số bằng cách tính bội của các số nguyên tố <= các số đó
    for(i=2;i<=ll(1e6)+5;i++) {
        if (uocNT[i]==0) {
            for(j=i;j<=ll(1e6)+5;j+=i) {
                uocNT[j]=i;
            }

            // if (j>100000) cout << j << " ";
        }
    }

    // for(i=ll(9e5);i<=ll(1e6);i++) cout << uocNT[i] << " ";
}

int main() {
    npk 

    ll i,x;
    sieve();
    cin >> q;
    while(q--) {
        cin >> n;

        s.clear();
        x=n;
        while(x>1) {
            // cout << uocNT[x] << " ";
            // cerr << x << " ";

            s.insert(uocNT[x]);
            x /= uocNT[x];
        }
        // cerr << "\n";
        for(auto a : s) cout << a << " ";
        cout << "\n";
    }
}
