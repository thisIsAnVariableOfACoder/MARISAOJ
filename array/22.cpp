// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[100005];

int main()
{
    ll i,cnt,ans,maxx;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    
    sort(a+1,a+n+1);
    cnt=0;
    maxx=0;
    for(i=1;i<n;i++) {
        if (a[i]==a[i+1]) {
            cnt++;
        }
        else {
            if (cnt>=maxx) {
                maxx=cnt;
                ans=a[i-1];
            }
            cnt=0;
        }
    }
    if (cnt>=maxx) {
        maxx=cnt;
        ans=a[i-1];
    }

    cout << ans;
}