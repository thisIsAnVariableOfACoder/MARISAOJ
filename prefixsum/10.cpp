#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll arr[1000006];
unordered_map<ll,ll> m;

int main() {
    npk 

    ll i,ans,sum;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> arr[i];

    for(i=1;i<=n;i++) arr[i]-=k;
    ans=0; sum=0; m[0]=1;
    for(i=1;i<=n;i++) {
        sum += arr[i];
        if (m[sum]>0) ans += m[sum];
        m[sum]++;
    }

    cout << ans;
}
