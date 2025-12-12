// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,a;

int main()
{
    ll i,cnt;
    cin >> n;
    cnt=0;
    for(i=1;i<=n;i++) {
        cin >> a;
        
        cnt += (!(a%2));
    }

    cout << cnt;
}