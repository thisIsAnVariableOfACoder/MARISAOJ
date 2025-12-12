#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,xk,a,t;
deque<ll> dq;

int main() {
    npk 

    ll i;
    cin >> n >> q;
    for(i=1;i<=n;i++) { cin >> a; dq.push_back(a); }
    while(q--) {
        cin >> t;

        if (t==1) {
            cin >> xk;

            dq.push_back(xk);
        }
        else if (t==2) {
            dq.pop_back();
        }
        else { // t==3
            cin >> xk;

            cout << dq[xk-1] << "\n";
        }
    }
}
