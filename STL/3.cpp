#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,x,a;
unordered_map<ll,ll> m;

int main() {
    npk 

    ll i,cnt;
    cin >> n >> x;
    for(i=1;i<=n;i++) { cin >> a; m[a]++; }
    cnt=0;
    for(i=1;i<=n;i++) { cin >> a; cnt += m[x-a]; }

    cout << cnt;
}
