#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll a[100005];
vector<ll> arr;

ll bs4(ll x) {
    ll l,r,mid;
    l=0; r=arr.size()-1;
    while(l<=r) {
        mid=(l+r)/2;
        if (arr[mid] <= x) l=mid+1;
        else r=mid-1;
    }
    return l;
}

ll bs2(ll x) {
    ll l,r,mid;
    l=0; r=arr.size()-1;
    while(l<=r) {
        mid=(l+r)/2;
        if (arr[mid] < x) l=mid+1;
        else r=mid-1;
    }
    return l;
}

int main() {
    sayu 

    ll i,ans;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];

    sort(a+1,a+n+1);
    a[0]=a[1]+1;
    for(i=1;i<=n;i++) if (a[i]!=a[i-1]) arr.push_back(a[i]);
    ans=0;
    for(i=0;i<arr.size();i++) {
        // cout << arr[i] << " ";

        ans = max(ans,ll(bs4(arr[i]+n-1)-bs2(arr[i])));
    }

    cout << n-ans;
}
