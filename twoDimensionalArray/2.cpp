#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll a[105][105];
ll m,n;

int main() {
    ll i,j,sum;
    cin >> n >> m;
    for(i=1;i<=n;i++) for(j=1;j<=m;j++) cin >> a[i][j];

    for(i=1;i<=m;i++) {
        sum=0;
        for(j=1;j<=n;j++) {
            sum += a[j][i];
        }
        cout << sum << " ";
    }

}
