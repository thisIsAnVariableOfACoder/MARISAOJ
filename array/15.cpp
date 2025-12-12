// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,q,x,y;
ll a[1005];

int main()
{
    ll i,temp,temp2;
    cin >> n >> q;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    while(q--) {
        cin >> x >> y;

        temp=a[x];
        a[x]=y;
        ++n;
        for(i=x+1;i<=n;i++) {
            temp2=a[i];
            a[i]=temp;
            temp=temp2;
        }

        for(i=1;i<=n;++i){
            cout << a[i] << " ";
        }
        cout << "\n";
    }
}