// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[100005];

int main()
{
    ll i,cnt,maxx;
    bool ans;
    cin >> n;
    maxx=(-1);
    for(i=1;i<=n;i++) {
        cin >> a[i];
        
        if (a[i]>a[maxx]) maxx=i;
    }

    cnt=0;
    for(i=1;i<=n;i++) {
        cnt += (a[maxx]==a[i]);
    }

    // cout << cnt << "\n";
    
    if (cnt>1) ans=0;
    else {
        ans=1;
        for(i=1;i<(maxx-1);i++) {
            if (a[i]>=a[i+1]) {
                ans=0;
                break;
            }
        }

        // cout << ans << "\n";

        if (ans) {
            for(i=maxx+2;i<=n;i++) {
                if (a[i]>=a[i-1]) {
                    ans=0;
                    break;
                }
            }
        }
    }

    if (ans) cout << "YES";
    else cout << "NO";
}