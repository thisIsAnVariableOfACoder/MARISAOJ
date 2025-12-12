#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr);

typedef long long ll;

ll n,q;
string a;
unordered_map<string,bool> m;

int main() {
    siesta 

    cin >> n;
    while(n--) {
        cin >> a;

        m.insert({a,true});
    }
    cin >> q;
    while(q--) {
        cin >> a;

        auto it = m.find(a);
        cout << ((it!=m.end())?"YES\n":"NO\n");
    }
}
