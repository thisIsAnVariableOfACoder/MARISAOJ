#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll a[100005];
ll pre[100005], suf[100005];

int main() {
    sayu 

    ll i,j,g,maxx;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];

    if (n<=ll(1e3)) {
        maxx=1;
        for(i=1;i<=n;i++) {
            g=0;
            for(j=1;j<=n;j++) {
                if (j!=i) {
                    g=__gcd(g,a[j]);
                    
                    // cout << i << " " << j << " " << g << "\n";
                }
            }
            maxx=max(maxx,g);
        }

        cout << maxx;
    }
    else {
        pre[0]=0;
        for(i=1;i<=n;i++) pre[i]=__gcd(pre[i-1],a[i]);
        suf[n+1]=0;
        for(i=n;i>=1;i--) suf[i]=__gcd(suf[i+1],a[i]);
        maxx=1;
        for(i=1;i<=n;i++) {
            maxx=max(maxx,__gcd(pre[i-1],suf[i+1]));
        }

        cout << maxx;
    }
}
