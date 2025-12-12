#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll arr[1005][1005];
ll pre[1005][1005];
ll n,m,q,a,b,c,d;

int main() {
    npk 

    ll i,j;
    cin >> n >> m >> q;
    for(i=1;i<=n;i++) for(j=1;j<=m;j++) cin >> arr[i][j];
    
    for(i=0;i<=(m+1);i++) pre[i][0]=0;
    for(i=0;i<=(n+1);i++) pre[0][i]=0;
    for(i=1;i<=n;i++) {
        for(j=1;j<=m;j++) {
            pre[i][j]=pre[i-1][j]+pre[i][j-1]-pre[i-1][j-1]+arr[i][j];
        }
    }
    while(q--) {
        cin >> a >> b >> c >> d;

        cout << pre[c][d]-(pre[a-1][d]+pre[c][b-1]-pre[a-1][b-1]) << "\n";
    }
}
