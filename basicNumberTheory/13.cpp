#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll a[300005], p[1000006];
unordered_map<ll,ll> um;

void superSIEVE() {
    ll i,j;
    fill(p,p+ll(1e6)+5,0);
    for(i=2;i<=ll(1e6);i++) {
        if (p[i]==0) for(j=i;j<=ll(1e6);j+=i) if (p[j]==0) p[j]=i;
    }
}

ll uocNT(ll x) { // ai = x^2 * y
    ll i, soMu, y, prime; y=1;
    while(x>1) {
        soMu=0;
        prime = p[x];
        while(x%prime==0) {
            x /= prime; soMu++; 
        }
        if (soMu%2) y *= prime;
    }
    
    return y;
}

int main() {
    sayu 

    ll i,cnt,pt;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];

    superSIEVE();
    cnt=0;
    for(i=1;i<=n;i++) {
        pt = uocNT(a[i]);
        cnt += um[pt];
        um[pt]++;

        // cout << pt << " ";
    }

    cout << cnt;
}
