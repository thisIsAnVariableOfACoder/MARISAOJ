#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

const ll maxn = 500;
ll n,m,k;
ll a[maxn+2][maxn+2];
ll pre[maxn+2][maxn+2];
ll col[maxn+2];
string s;

int main() {
    sayu 

    ll i,j,o,maxx,sum,l,r;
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
    for(i=1;i<=n;i++) for(j=1;j<=m;j++) pre[i][j]=pre[i-1][j]+a[i][j]; // prefixsum cot
    maxx=0;
    for(i=1;i<=n;i++) {
        for(j=i;j<=n;j++) {
            for(o=1;o<=m;o++) col[o]=pre[j][o]-pre[i-1][o];
            l=1; sum=0;
            for(r=1;r<=m;r++) {
                sum += col[r];
                while(sum > k) {
                    sum -= col[l]; l++;
                }
                maxx=max(maxx,(j-i+1)*(r-l+1));
            }
        }
    }

    cout << maxx;
}
