#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll arr[1000006];
ll pre[1000006];
ll suf[1000006];

int main() {
    npk 

    ll i,cur,maxx;
    cin >> n;
    for(i=1;i<=n;i++) cin >> arr[i];

    pre[1]=arr[1]; cur=arr[1];
    for(i=2;i<=n;i++) {
        cur=max(arr[i],cur+arr[i]);
        pre[i]=max(pre[i-1],cur);
    }
    suf[n]=arr[n]; cur=arr[n];
    for(i=(n-1);i>=1;i--) {
        cur = max(arr[i],cur+arr[i]);
        suf[i]=max(suf[i+1],cur);
    }
    maxx=(-1e10);
    for(i=2;i<=n;i++) {
        maxx=max(maxx,pre[i-1]+suf[i]);
    }

    cout << maxx;
}
