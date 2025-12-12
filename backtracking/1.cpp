#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[15];

void back(ll idx) {
    ll i,j;

    for(i=0;i<=1;i++) {
        a[idx]=i;
        if (idx==n) {
            for(j=1;j<=n;j++) {
                cout << a[j];
            }
            cout << "\n";
        }
        else back(idx+1);
    }
}

int main() {
    cin >> n;

    back(1);
}
