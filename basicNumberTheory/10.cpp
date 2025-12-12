#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll u,v;

int main() {
    sayu 

    ll uoc,i,cnt;
    cin >> u >> v;

    cnt=0;
    for(i=u;(i*i)<=(u*v);i++) {
        if ((u*v)%i==0 && __gcd((u*v)/i,i)==u) {
            // cout << i << " ";

            cnt++;
        }
    }

    cout << cnt*2;
}
