#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll q,m;
vector<ll> ham;

bool checkk(ll mu2, ll mu3, ll mu5) {
    ll i,mul;
    mul=1;
    for(i=1;i<=mu2;i++) {
        mul *= 2;
        if (mul > ll(1e18)) return false;
    }
    for(i=1;i<=mu3;i++) {
        mul *= 3;
        if (mul > ll(1e18)) return false;
    }
    for(i=1;i<=mu5;i++) {
        mul *= 5;
        if (mul > ll(1e18)) return false;
    }
    return true;
}

ll mulmod(ll a1, ll b1) {
    ll res = 0;
    while (b1 > 0) {
        if (b1 & 1) {
            res = res + a1;
        }
        a1 = a1 << 1;
        b1 >>= 1;
    }
    return res;
}

ll modexp(ll a1, ll b1) {
    ll res;
    res = 1;
    while (b1 > 0) {
        if (b1 & 1) res = mulmod(res, a1);
        a1 = mulmod(a1, a1);
        b1 >>= 1;
    }
    return res;
}

ll bs2(ll x) {
    ll l,r,mid;
    l=0;
    r=ham.size()-1;
    while(l<=r) {
        mid=(l+r)/2;
        if (ham[mid]<x) l=mid+1;
        else r=mid-1;
    }
    return l;
}

int main() {
    sayu 

    ll i,j,k,pos;
    for(i=0;i<=60;i++) {
        for(j=0;j<=38;j++) {
            for(k=0;k<=26;k++) {
                if (checkk(i,j,k)) {
                    ham.push_back(modexp(2,i)*modexp(3,j)*modexp(5,k));
                }
            }
        }
    }
    sort(ham.begin(),ham.end());
    // for(auto x : ham) cout << x << "\n";

    cin >> q;
    while(q--) {
        cin >> m;

        pos=bs2(m);

        cout << (ham[pos]==m ? pos+1 : -1) << "\n";
    }
}
