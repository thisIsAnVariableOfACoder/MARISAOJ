#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,p;
set<ll> cord;
multiset<ll> spaces;

int main() {
    npk 

    ll i;
    cin >> n;
    while(n--) {
        cin >> p;

        auto fin = cord.find(p);
        if (fin == cord.end()) {
            auto right = cord.lower_bound(p);
            auto left = (right == cord.begin() ? cord.end() : prev(right));

            if (left != cord.end() && right != cord.end()) {
                spaces.erase(spaces.find(*right - *left));
                spaces.insert(p - *left);
                spaces.insert(*right - p);
            }
            else if (left != cord.end()) {
                spaces.insert(p - *left);
            }
            else if (right != cord.end()) {
                spaces.insert(*right - p);
            }
            cord.insert(p);
        }
        else {
            auto right = next(fin);
            auto left = (fin == cord.begin() ? cord.end() : prev(fin));
            if (left != cord.end() && right != cord.end()) {
                spaces.insert(*right - *left);
                spaces.erase(spaces.find(p - *left));
                spaces.erase(spaces.find(*right - p));
            }
            else if (left != cord.end()) {
                spaces.erase(spaces.find(p - *left));
            }
            else if (right != cord.end()) {
                spaces.erase(spaces.find(*right - p));
            }
            cord.erase(p);
        }

        if (spaces.empty()) cout << -1 << "\n";
        else cout << *spaces.begin() << "\n";
    }
}
