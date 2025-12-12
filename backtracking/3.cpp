#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,k;
ll in[25];
ll a[25];
bool checkk;

void back(ll idx) {
    ll i,j,sum;

    for(i=0;i<=1;i++) {
        a[idx]=i;
        if (idx==n) {
            sum=0;
            for(j=1;j<=n;j++) {
                sum += (a[j])*(in[j]);
            }
            checkk=(checkk || sum==k);
        }
        else back(idx+1);
    }
}

int main() {
    ll i;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> in[i];

    checkk=false;
    back(1);

    cout << (checkk ? "YES" : "NO");
}
