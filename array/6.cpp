// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,a;

int main()
{
    ll i,b,maxx;
    cin >> n;
    b=-1001;
    maxx=(-1);
    for(i=1;i<=n;i++) {
        cin >> a;

        if (i>1) {
            maxx=max(maxx,abs(a-b));
        }
        b=a;
    }
    
    cout << maxx;
}