#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n,q,xk,t,a;
ll pre[100005];

int main() {
    npk 

    ll i,idx;
    cin >> n >> q;
    pre[0]=0;
    for(i=1;i<=n;i++) { cin >> a; pre[i]=pre[i-1]+a; }
    idx=n;
    while(q--) {
        cin >> t;

        if (t==1) {
            cin >> xk;

            idx++;
            pre[idx]=pre[idx-1]+xk;
        }
        else if (t==2) {
            idx--;
        }
        else { // t==3
            cin >> xk >> a;

            cout << pre[a]-pre[xk-1] << "\n";
        }
    }
}
