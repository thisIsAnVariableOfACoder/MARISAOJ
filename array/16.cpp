// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[1005];

int main()
{
    ll i,cnt,maxx;
    cin >> n;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    
    cnt=0;
    maxx=0;
    for(i=1;i<=n;i++) {
        cnt += (a[i]>0);
        if (a[i]<=0) {
            maxx=max(maxx,cnt);
            cnt=0;
        }
    }
    maxx=max(maxx,cnt);

    cout << maxx;
}