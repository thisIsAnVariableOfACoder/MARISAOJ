#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll x[100005], y[100005];

int main() {
    sayu 

    ll i,sum;
    double xm,ym;
    cin >> n;
    for(i=1;i<=n;i++) cin >> x[i] >> y[i];

    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    if (n%2) {
        xm=x[(n+1)/2]; ym=y[(n+1)/2];
    }
    else {
        xm=(x[n/2]+x[n/2 + 1])/2; ym=(y[n/2]+y[n/2 + 1])/2;
    }
    sum=0;
    for(i=1;i<=n;i++) sum += (abs(xm-x[i])+abs(ym-y[i]));

    cout << sum;
}
