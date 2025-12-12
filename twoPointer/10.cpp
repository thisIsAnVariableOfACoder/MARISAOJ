#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

const ll maxn = 500;
ll n,m,k;
ll a[maxn+2][maxn+2];
ll pre[maxn+2][maxn+2];
string s;

ll sum2D(ll x, ll y, ll u, ll v) {
    return pre[u][v] - pre[u][y-1] - pre[x-1][v] + pre[x-1][y-1];
}

int main() {
    sayu 

    ll i,j,l,o,maxx;
    cin >> n >> m >> k;
    for(i=1;i<=n;i++) {
        cin >> s;

        for(j=1;j<=m;j++) {
            a[i][j]=(s[j-1]-'0');
            
            // cout << a[i][j] << " ";
        }
        // cout << "\n";
    }
    for(i=0;i<=(n+1);i++) pre[i][0]=0;
    for(j=0;j<=(m+1);j++) pre[0][j]=0;
    for(i=1;i<=n;i++) for(j=1;j<=m;j++) pre[i][j]=pre[i-1][j]+pre[i][j-1]-pre[i-1][j-1]+a[i][j];
    maxx=0;
    for(i=1;i<=n;i++) {
        for(j=1;j<=m;j++) {
            o = 1;
            for(l=i;l>=1;l--) {
                while(o<=j && sum2D(l,o,i,j)>k) o++;
                if (o<=j) maxx=max((i-l+1)*(j-o+1),maxx);
            }
        }
    }

    cout << maxx;
}
