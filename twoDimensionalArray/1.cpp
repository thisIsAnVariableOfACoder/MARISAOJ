#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll a[55][55];
ll n;

int main() {
    ll i,j;
    cin >> n;

    a[0][0]=1;
    a[0][1]=0;
    for(i=1;i<=n;i++) for(j=1;j<=n;j++) a[i][j]=0;
    for(i=1;i<=n;i++) {
        for(j=1;j<=i;j++) {
            a[i][j]=a[i-1][j-1] + a[i-1][j];
        }
    }

    for(i=1;i<=n;i++) {
        for(j=1;j<=i;j++) cout << a[i][j] << " ";
        cout << "\n";
    }
}
