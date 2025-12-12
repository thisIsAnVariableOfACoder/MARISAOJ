#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

string a,b;
vector<ll> pos[256];

ll bs2(char c, ll tar) {
    ll l,r,mid;
    l=0; r=ll(pos[c].size())-1;
    while(l<=r) {
        mid=(l+r)/2;
        if (pos[c][mid]<tar) l=mid+1;
        else r=mid-1;
    }
    return l;
}

ll bs3(char c, ll tar) {
    ll l,r,mid;
    l=0; r=ll(pos[c].size())-1;
    while(l<=r) {
        mid=(l+r)/2;
        if (pos[c][mid]<=tar) l=mid+1;
        else r=mid-1;
    }
    return r;
}

int main() {
    sayu 

    ll i,total,l,r,n,m;
    cin >> a >> b;

    n=ll(a.size());
    m=ll(b.size());
    for(i=0;i<n;i++) {
        pos[a[i]].push_back(i);
    }
    total=0;
    for(i=0;i<m;i++) {
        if (!pos[b[i]].empty()) {
            l=bs2(b[i],i); r=bs3(b[i],i+(n-m));
            if (l<=r && l < (ll)pos[b[i]].size() && r>=0) {
                total += r-l+1;
            }
        }
    }

    cout << total;
}
