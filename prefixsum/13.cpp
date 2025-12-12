#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll arr[100005];

int main() {
    npk 

    ll i,p1,p2,p3,max1,max2,max3;
    cin >> n;
    for(i=1;i<=n;i++) cin >> arr[i];

    max1=max2=max3=(-1e10);
    p1=p2=p3=0;
    for(i=n;i>=1;i--) {
        p3=max(p3+arr[i],max2+arr[i]);
        max3=max(max3,p3);
        p2=max(p2+arr[i],max1+arr[i]);
        max2=max(max2,p2);
        p1=max(p1+arr[i],arr[i]);
        max1=max(max1,p1);
    }

    cout << max3;
}
