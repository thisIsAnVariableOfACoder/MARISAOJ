#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,m,q,a,b,c,d;
ll diff[1003][1003];

int main() {
    siesta 

    ll i,j;
    cin >> n >> m >> q;
    for(i=0;i<=(m+2);i++) for(j=0;j<=(m+2);j++) diff[i][j]=0;
    while(q--) {
        cin >> a >> b >> c >> d;
    
        diff[a][b]++;
        diff[c+1][d+1]++;
        diff[a][d+1]--;
        diff[c+1][b]--;
    }
    for(i=1;i<=n;i++) for(j=1;j<=m;j++) diff[i][j]+=diff[i-1][j]+diff[i][j-1]-diff[i-1][j-1];
    for(i=1;i<=n;i++) {
        for(j=1;j<=m;j++) cout << diff[i][j] << " ";
        cout << "\n";
    }
}
