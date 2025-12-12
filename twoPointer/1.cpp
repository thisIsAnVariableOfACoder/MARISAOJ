#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll a[100005], b[100005];

int main() {
    siesta 

    ll i,it1,it2;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];
    for(i=1;i<=n;i++) cin >> b[i];

    it1=1; it2=1;
    while(it1<=n || it2<=n) {
        // cout << it1 << " " << it2 << "\n";

        if ((a[it1] <= b[it2] && it1<=n) || (it2>n)) {
            cout << a[it1] << " ";
            it1++;
        }
        else {
            cout << b[it2] << " ";
            it2++;
        }
    }
}
