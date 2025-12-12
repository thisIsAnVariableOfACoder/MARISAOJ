#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[55][55];

int main() {
    ll i, j;
    cin >> n;
    for(i=1;i<=n;i++) {
        for(j=1;j<=n;j++) cin >> a[i][j];
    }

    for(i=1;i<=n;i++) { // cot
        for(j=n;j>=1;j--) { // hang
            cout << a[j][i] << " ";
        }
        cout << "\n";
    }
}
