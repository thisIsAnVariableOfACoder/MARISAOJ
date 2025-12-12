#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll arr[2005][2005];
ll pre[2005][2005];
ll n,k,a;
const ll maxN=2004;

int main() {
    sayu 

    ll i,j,x,y,x1,x2,yy1,yy2;
    cin >> n >> k;
    for(i=1;i<=n;i++) for(j=1;j<=n;j++) {
        cin >> a;
        arr[i+j][i-j+n]=a;
    }

    for(i=0;i<=(n+1);i++) { pre[i][0]=0; pre[0][i]=0; }
    for(i=1;i<=maxN;i++) for(j=1;j<=maxN;j++) pre[i][j]=pre[i-1][j]+pre[i][j-1]-pre[i-1][j-1]+arr[i][j];
    // for(i=1;i<=n;i++) {
    //     for(j=1;j<=n;j++) {
    //         cout << pre[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
    for(i=1;i<=n;i++) {
        for(j=1;j<=n;j++) {
            x=i+j; y=i-j+n; 
            x1=max(1LL,x-k); yy1=max(1LL,y-k);
            x2=min(maxN,x+k); yy2=min(maxN,y+k);

            if (x1 <= x2 && yy1 <= yy2) cout << pre[x2][yy2]-pre[x1-1][yy2]-pre[x2][yy1-1]+pre[x1-1][yy1-1];
            else cout << 0;
            cout << " ";
        }
        cout << "\n";
    }
}
