#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll q,t,x;
map<ll,ll> m;

int main() {
    npk 

    cin >> q;
    while(q--) {
        cin >> t >> x;

        if (t==1) {
            m[x]++;
        }
        else if (t==2) {
            if (m[x]>1) {
                m[x]--;
            }
            else {
                m.erase(x);
            }
        }
        else if (t==3) {
            auto pos=m.upper_bound(x);
            if (pos!=m.end() && m.size()!=0) cout << (*pos).first << "\n";
            else cout << "-1\n";
        }
        else { // t==4
            auto pos=m.upper_bound(x);
            if (m.size()!=0 && pos != m.begin()) cout << (*prev(pos)).first << "\n";
            else cout << "-1\n";
        }
    }
}
