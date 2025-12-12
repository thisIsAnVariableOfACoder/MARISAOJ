#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,k;
ll a[25];

void back(ll idx) {
    ll i,j;

    for(i=1+a[idx-1];i<=n;i++) {
        a[idx]=i;
        if (idx==k) {
            for(j=1;j<=k;j++) {
                cout << a[j] << " ";
            }
            cout << "\n";
        }
        else back(idx+1);
    }
}

int main() {
    cin >> n >> k;

    back(1);
}
