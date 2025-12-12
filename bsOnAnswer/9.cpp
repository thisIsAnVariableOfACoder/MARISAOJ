#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,k;
ll v[100005], w[100005];
priority_queue<double> pq;

bool checkk(double val) {
    ll i;
    double sum;
    while(!pq.empty()) pq.pop();
    for(i=1;i<=n;i++) pq.push(v[i]-w[i]*val);
    sum=0;
    for(i=1;i<=k;i++) {
        sum += pq.top(); pq.pop();
    }
    return (sum>=0);
}

double bs3() {
    double l,r,mid;
    ll solan;
    l=1; r=1e9; solan=100;
    while(solan--) {
        mid=(l+r)/2;
        if (checkk(mid)) l=mid;
        else r=mid;
    }
    return r;
}

int main() {
    sayu 

    ll i;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> v[i] >> w[i];

    cout << fixed << setprecision(10) << bs3();
}
