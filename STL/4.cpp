#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,x,k;
unordered_map<ll,unordered_map<ll,ll>> m;
ll a[100005];

int main() {
    npk 

    ll i;
    cin >> n >> q;
    for(i=1;i<=n;i++) { cin >> a[i]; m[a[i]][m[a[i]].size()+1]=i; }
    while(q--) {
        cin >> x >> k;

        cout << m[x][k] << "\n";
    }
}
