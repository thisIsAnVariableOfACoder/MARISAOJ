#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll a[15][15];
ll b[15][15];
ll m,n,x,y;

int main() {
    ll i,j,k,l;
    bool checkk,breakcheck;
    cin >> n >> m >> x >> y;
    for(i=1;i<=n;i++) for(j=1;j<=m;j++) cin >> a[i][j];
    for(i=1;i<=x;i++) for(j=1;j<=y;j++) cin >> b[i][j];

    checkk=false;
    for(i=1;i<=n-x+1;i++) {
        for(j=1;j<=m-y+1;j++) {
            // cout << a[i][j] << " ";

            if (a[i][j]==b[1][1]) {
                breakcheck=false;
                for(k=i;k<=(i+x-1);k++) {
                    for(l=j;l<=(j+y-1);l++) {
                        // cout << b[k-i+1][l-j+1] << " ";
                        
                        if (a[k][l]!=b[k-i+1][l-j+1]) { breakcheck=true; break; }
                    }
                    // cout << "\n";

                    if (breakcheck) break;
                }
                if (!breakcheck) { checkk=true; break; }
            }
        }
        // cout << "\n";

        if (checkk) break;
    }

    if (checkk) cout << "YES";
    else cout << "NO";
}
