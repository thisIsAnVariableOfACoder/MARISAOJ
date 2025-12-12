// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;

int main()
{
    ll i,j,k,l,cnt;
    cin >> n;

    cnt=0;
    for(i=1;i<=(n-3);i++) {
        for(j=(i+1);j<=(n-2);j++) {
            for(k=(j+1);k<=(n-1);k++) {
                l=n-i-j-k;
                cnt += (l>k); 
            }
        }
    }

    cout << cnt;
}
