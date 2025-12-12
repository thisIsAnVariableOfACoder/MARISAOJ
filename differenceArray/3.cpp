#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,m,l,r;
ll diff[100005];
ll T[100005];
vector<pair<ll,ll>> queries;

int main() {
    siesta 

    ll i;
    cin >> n >> q >> m;
    queries.push_back({0,0});
    for(i=1;i<=q;i++) {
        cin >> l >> r;

        queries.push_back({l,r});
    }
    for(i=0;i<=(q+1);i++) T[i]=0;
    for(i=1;i<=m;i++) {
        cin >> l >> r;

        // for(i=l-1;i<r;i++) {
        //     diff[(queries[i].first)-1]++; diff[queries[i].second]--;
        // }
        T[l]++; T[r+1]--;
    }
    for(i=1;i<=q;i++) {
        T[i]+=T[i-1];
    }
    for(i=0;i<=(n+1);i++) diff[i]=0;
    for(i=1;i<=q;i++) {
        if (T[i]!=0) {
            diff[queries[i].first] += T[i];
            diff[queries[i].second+1] -= T[i];
        }
    }
    for(i=1;i<=n;i++) {
        diff[i]+=diff[i-1];

        cout << diff[i] << " ";
    }
}
