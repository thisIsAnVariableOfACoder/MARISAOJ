#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll a[105][105];
ll m,n,x,y;

int main() {
    ll i,j,sum;
    cin >> n >> m >> x >> y;
    for(i=1;i<=n;i++) for(j=1;j<=m;j++) cin >> a[i][j];

    sum=0;
    i=x; j=y;
    while(i>0 && j>0) {
        sum += a[i--][j--];
    }
    i=x+1; j=y+1;
    while(i<=n && j<=m) {
        sum += a[i++][j++];
    }
    i=x+1; j=y-1;
    while(i <= n && j>0) {
        sum += a[i++][j--];
    }
    i=x-1; j=y+1;
    while(i>0 && j<=m) {
        sum += a[i--][j++];
    }

    cout << sum;
}
