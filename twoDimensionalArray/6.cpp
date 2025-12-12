#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll a[105][105];
ll n,m,q,k,x,y;

int main() {
    ll i,j,cnt;
    cin >> n >> m >> q;
    for(i=1;i<=n;i++) for(j=1;j<=m;j++) cin >> a[i][j];
    while(q--) {
        cin >> k >> x >> y;

        if (k==1) {
            for(i=1;i<=m;i++) swap(a[x][i],a[y][i]);
        }
        else { // k==2
            for(i=1;i<=n;i++) swap(a[i][x],a[i][y]);
        }
    }

    for(i=1;i<=n;i++) { for(j=1;j<=m;j++) cout << a[i][j] << " "; 
                        cout << "\n"; }
}
