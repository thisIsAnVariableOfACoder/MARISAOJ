#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

#define fi first 
#define se second

ll n;
ll a[100005];

bool cmp(ll x, ll y) {
    string tm1, tm2;
    tm1=to_string(x);
    tm2=to_string(y);
    return ((tm1+tm2)>(tm2+tm1));
}

int main() {
    siesta 

    ll i,len,maxLen;
    string tmp;
    cin >> n;
    maxLen=0;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }

    sort(a+1,a+n+1,cmp);
    
    for(i=1;i<=n;i++) cout << a[i];
}
