// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[100005];

int main()
{
    ll i,cnt,ans;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    
    sort(a+1,a+n+1);
    cnt=1;
    ans=0;
    for(i=1;i<n;i++) {
        if (a[i]==a[i+1]) {
            cnt++;
        }
        else {
            if (cnt>2) ans++;
            cnt=1;
        }
    }
    if (cnt>2) ans++;

    cout << ans;
}