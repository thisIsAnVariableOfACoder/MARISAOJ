#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,k;
ll a[25];
bool used[25];

void back(ll idx) {
    ll i,j;

    for(i=1;i<=n;i++) {
        if (!used[i]) {
            a[idx]=i;
            used[i]=true;
            if (idx==k) {
                for(j=1;j<=k;j++) {
                    cout << a[j] << " ";
                }
                cout << "\n";
            }
            back(idx+1);
            used[i]=false;
        }
    }
}

int main() {
    cin >> n >> k;

    fill(used,used+21,false);
    back(1);
}
