#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,k;

int main() {
    ll ans,stems;
    cin >> n >> k;

    stems=n;
    ans=n;
    while(stems>=k) {
        ans += stems/k;
        stems = stems%k + stems/k;
    }

    cout << ans;
}
