#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[10];
bool used[10];

void back(ll idx) {
    ll i,j;

    for(i=1;i<=n;i++) {
        if (!used[i]) {
            a[idx]=i;
            used[i]=true;
            if (idx==n) {
                for(j=1;j<=n;j++) cout << a[j] << " ";
                cout << "\n";
            }
            else back(idx+1);
            used[i]=false;
        }
    }
}

int main() {
    cin >> n;

    fill(used,used+10,false);

    back(1);
}
