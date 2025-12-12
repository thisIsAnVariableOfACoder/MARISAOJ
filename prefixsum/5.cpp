#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,x;
ll a[100005];
unordered_map<ll,ll> freq;

int main() {
    npk

    ll i,sum,ans;
    cin >> n >> x;
    for(i=1;i<=n;i++) cin >> a[i];

    sum=0; ans=0; freq[0]=1;
    for(i=1;i<=n;i++) {
        sum += a[i];
        if (freq.count(sum-x)) { ans += freq[sum-x]; }
        freq[sum]++;
    }

    cout << ans;
}
