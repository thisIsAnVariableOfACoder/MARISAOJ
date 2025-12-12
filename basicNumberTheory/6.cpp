#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll q,l,r;
ll uoc[1000006];
ll pref[1000006];

void sieve() {
    ll i,j;

    fill(uoc,uoc+1000006,1);
    for(i=2;i<=ll(1e6)+2;i++) {
        for(j=i;j<=ll(1e6)+2;j+=i) {
            uoc[j]++;
        }
    }
}

int main() {
    siesta 

    ll i;
    sieve();
    pref[0]=0;
    for(i=1;i<=ll(1e6)+2;i++) {
        // if (i>=ll(8e5)) cout << pref[i-1] << " ";

        pref[i]=pref[i-1]+uoc[i];
    }
    cin >> q;
    while(q--) {
        cin >> l >> r;

        cout << pref[r]-pref[l-1] << "\n";
    }
}
