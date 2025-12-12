#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,l,r;
ll diff[100005];

int main() {
    siesta 

    ll i,sum;
    cin >> n >> q;
    fill(diff,diff+100005,0);
    while(q--) {
        cin >> l >> r;

        diff[l-1]++;
        diff[r]--;
    }
    sum=0;
    for(i=0;i<n;i++) {
        sum += diff[i];

        cout << sum << " ";
    }
}
