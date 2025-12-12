#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,l,r,k;
map<ll,vector<ll>> freq;

ll bs2(ll tar, ll x) {
    ll ll,rr,mid;
    ll=0;
    rr=freq[x].size()-1;
    while(ll<=rr) {
        mid=(ll+rr)/2;
        if (freq[x][mid] < tar) ll=mid+1;
        else rr=mid-1;
    }

    return ll;
}

ll bs3(ll tar, ll x) {
    ll ll,rr,mid;
    ll=0;
    rr=freq[x].size()-1;
    while(ll<=rr) {
        mid=(ll+rr)/2;
        if (freq[x][mid] <= tar) ll=mid+1;
        else rr=mid-1;
    }

    return rr;
}

int main() {
    siesta 

    ll i,x,pos,pos2;
    cin >> n >> q;
    for(i=1;i<=n;i++) {
        cin >> x;

        freq[x].push_back(i);
    }
    while(q--) {
        cin >> l >> r >> k;

        if (!freq[k].empty()) {
            pos=bs2(l,k);
            pos2=bs3(r,k);
        } else {
            pos=0; pos2=0;
        }

        if (0 <= pos && pos < freq[k].size() && pos2 >= 0 && pos2 < freq[k].size()) cout << pos2-pos+1;
        else cout << 0;
        cout << "\n";
    }
}
