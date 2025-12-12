// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,a;

int main()
{
    ll i,minn;
    cin >> n;
    minn=1001;
    for(i=1;i<=n;i++) {
        cin >> a;
        
        minn=min(minn,a);
    }

    cout << minn;
}