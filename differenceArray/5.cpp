#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,l,r;
ll diffI[100005], diffL[100005];

int main() {
    siesta

    ll i;
    cin >> n >> q;
    for(i=1;i<=q;i++) {
        cin >> l >> r;

        diffI[l]++; diffI[r+1]--;
        diffL[l]+=(-(l-1)); diffL[r+1]-=(-(l-1));
    }
    for(i=2;i<=n;i++) {
        diffI[i]+=diffI[i-1];
        diffL[i]+=diffL[i-1];
    }
    for(i=1;i<=n;i++) {
        cout << diffI[i]*i + diffL[i] << " ";
    }
}
