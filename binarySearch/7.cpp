#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,k;
pair<ll,ll> p[100005];
ll pre[100005];

bool cmp(pair<ll,ll>& a, pair<ll,ll>& b) {
    return (a.second < b.second);
}

ll bs2(ll x) {
    ll l,r,mid;
    l=1; r=n;
    while(l<=r) {
        mid=(l+r)/2;
        if (pre[mid]<x) l=mid+1;
        else r=mid-1;
    }
    return l;
}

int main() {
    npk 

    ll i;
    cin >> n >> q;
    for(i=1;i<=n;i++) cin >> p[i].first >> p[i].second;

    sort(p+1,p+n+1,cmp);
    // for(i=1;i<=n;i++) cout << p[i].first << " " << p[i].second << " ";
    // cout << "\n";
    pre[0]=0;
    for(i=1;i<=n;i++) pre[i]=pre[i-1]+p[i].first;
    while(q--) {
        cin >> k;

        cout << p[bs2(k)].second << "\n";
    }
}
