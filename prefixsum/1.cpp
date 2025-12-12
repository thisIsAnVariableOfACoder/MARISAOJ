#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,q,l,r;
ll a[100005];
ll pref[100005];

void prefix() {
    ll i;
    pref[0]=0;
    for(i=1;i<=n;i++) pref[i]=pref[i-1]+a[i];
}

int main() {
    ll i;
    cin >> n >> q;
    for(i=1;i<=n;i++) cin >> a[i];
    prefix();
    while(q--) {
        cin >> l >> r;

        cout << pref[r]-pref[l-1] << "\n";
    }
}









