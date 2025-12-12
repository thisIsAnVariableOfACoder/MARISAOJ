#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,xk,t;
ll a[100005];

int main() {
    npk 

    ll i,idx;
    cin >> n >> q;
    for(i=1;i<=n;i++) cin >> a[i];
    idx=n;
    while(q--) {
        cin >> t;

        if (t==1) {
            cin >> xk;

            idx++;
            a[idx]=xk;
        }
        else if (t==2) {
            idx--;
        }
        else { // t==3
            cin >> xk;

            cout << a[xk] << "\n";
        }
    }
}
