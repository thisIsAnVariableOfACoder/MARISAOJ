#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll a,b;

int main() {
    sayu 

    ll i,sum;
    cin >> a >> b;

    if ((b-a+1)<=ll(1e5)) {
        sum=0;
        for(i=a;i<=b;i++) sum += ll(sqrt(i));
    
        cout << sum;
    }
    else {
        sum=0;
        for(i=sqrt(a)+1;i<=sqrt(b);i++) {
            if (i!=ll(sqrt(a)+1)) sum += ((i*i)-((i-1)*(i-1)))*(i-1);
            else sum += ((i*i)-a)*(i-1);

            // cout << i << " " << ((i*i)-a)*(i-1) << " " << (i*i)-((i-1)*(i-1)) << " "  << ((i*i)-((i-1)*(i-1)))*(i-1) << "\n";
        }
        // cout << (b-(i-1)*(i-1)+1)*(i-1) << "\n";

        // cout << sum;
        cout << sum + (b-(i-1)*(i-1)+1)*(i-1);
    }
}
