// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,a;

int main()
{
    ll i,maxx,pos;
    cin >> n;
    maxx=(-1);
    pos=0;
    for(i=1;i<=n;i++) {
        cin >> a;

        if (a>maxx) {
            maxx=a;
            pos=i;
        }
    }
    
    cout << maxx << " " << pos;
}