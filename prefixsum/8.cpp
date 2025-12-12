#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll arr[1000006];
ll pre1[1000006]; // += A[i]*i
ll pre2[1000006]; // += A[i]
ll n,q,l,r;

int main() {
    npk 

    ll i;
    cin >> n >> q;
    for(i=1;i<=n;i++) cin >> arr[i];

    pre1[0]=0; pre2[0]=0;
    for(i=1;i<=n;i++) {
        pre1[i]=pre1[i-1]+arr[i]*i;
        pre2[i]=pre2[i-1]+arr[i];
    }

    while(q--) {
        cin >> l >> r;

        cout << pre1[r]-pre1[l-1] - (l-1)*(pre2[r]-pre2[l-1]) << "\n";
    
        // l*A[l]+(l+1)*A[l+1]+...+r*A[r] - (l-1)*(A[l]+A[l+1]+...+A[r])
    }
}
