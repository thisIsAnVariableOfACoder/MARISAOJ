#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll q,t,x,a,b,y;
map<ll,ll> mp;

int main() {
    sayu

    ll sum;
    cin >> q;
    while(q--) {
        cin >> t;
        
        if (t==1) {
            cin >> x >> a;

            mp[x]+=a;
        }
        else if (t==2) {
            cin >> x >> b;

            auto it = mp.find(x);
            if (it != mp.end()) {
                if (it->second<=b) mp.erase(x);
                else it->second-=b;
            }
        }
        else if (t==3) {
            cout << mp.begin()->first << "\n";
        }
        else if (t==4) {
            cout << prev(mp.end())->first << "\n";
        }
        else {
            cin >> y;

            sum = 0;
            auto itL = mp.lower_bound(y);
            if (itL != mp.begin()) {
                auto itx = prev(itL);
                sum += itx->first * itx->second;
            }
            auto itY = mp.find(y);
            if (itY != mp.end()) {
                sum += itY->first * itY->second;
            }
            auto itR = mp.upper_bound(y);
            if (itR != mp.end()) {
                sum += itR->first * itR->second;
            }

            cout << sum << "\n";
        }
    }
}
