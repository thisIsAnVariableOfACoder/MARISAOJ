#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string n;

int main() {
    ll i;
    ll ans,temp;
    cin >> n;

    ans=0;
    temp=1;
    for (i = n.size()-1; i >= 0; i--)
    {
        ans += ll(n[i]-'0')*temp;
        temp*=2;
    }
    
    cout << ans;
}
