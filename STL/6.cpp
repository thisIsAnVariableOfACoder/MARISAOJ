#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll q,t,x,a;
unordered_map<ll,ll> freq;
map<ll,set<ll>> gr;

int main() {
    sayu 

    cin >> q;
    while(q--) {
        cin >> t;

        if (t==1) {
            cin >> x >> a;

            auto it= gr[freq[x]].find(x);
            if (it!=gr[freq[x]].end()) gr[freq[x]].erase(it);
            if (gr[freq[x]].empty()) gr.erase(freq[x]);
            freq[x]+=a;
            gr[freq[x]].insert(x);
        }
        else if (t==2) {
            cin >> x >> a;

            auto xpos = gr[freq[x]].find(x);
            if (xpos!=gr[freq[x]].end()) gr[freq[x]].erase(x);
            if (gr[freq[x]].empty()) gr.erase(freq[x]);
            freq[x]-=min(freq[x],a);
            gr[freq[x]].insert(x);
        }
        else { // t==3
            cout << *gr.rbegin()->second.rbegin() << "\n";
        }
    }
}
