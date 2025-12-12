#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll a[105][105];
ll n,x1,x2,y11,y2;

int main() {
    ll i,j,k,cnt;
    cin >> n;
    for(i=0;i<=103;i++) for(j=0;j<=103;j++) a[i][j]=0;
    for(i=1;i<=n;i++) {
        cin >> x1 >> y11 >> x2 >> y2;
        
        for(j=x1;j<=x2;j++) for(k=y11;k<=y2;k++) a[j][k]=1;
    }

    cnt=0;
    for(i=1;i<=101;i++) for(j=1;j<=101;j++) cnt += a[i][j];

    cout << cnt;
}
