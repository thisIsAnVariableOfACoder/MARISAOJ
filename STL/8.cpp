#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll q,t,x;
multiset<ll> Left, Right;

int main() {
    npk 

    cin >> q;
    while(q--) {
        cin >> t;

        if (t==1) {
            cin >> x;

            auto finL = Left.find(x);
            auto finR = Right.find(x);
            if (finL != Left.end()) Left.erase(finL);
            else if (finR != Right.end()) Right.erase(finR);
            else {
                if (Left.empty() || x <= *prev(Left.end())) Left.insert(x);
                else Right.insert(x);
            }
            if (Left.size() > Right.size() + 1) {
                auto it = prev(Left.end());
                Right.insert(*it);
                Left.erase(it);
            }
            else if (Left.size() < Right.size()) {
                auto it = Right.begin();
                Left.insert(*it);
                Right.erase(it);
            }
        }
        else if (t==2) {
            if (ll(Left.size()+Right.size())==0) cout << 0;
            else if (ll(Left.size()+Right.size())%2) cout << *prev(Left.end());
            else {
                if (((*prev(Left.end()))+(*Right.begin()))%2==0) cout << ll(((*prev(Left.end()))+(*Right.begin()))/2);
                else cout << fixed << setprecision(1) << ((*prev(Left.end()))+(*Right.begin()))/2.0;
            }
            cout << "\n";
        }
    }
}
