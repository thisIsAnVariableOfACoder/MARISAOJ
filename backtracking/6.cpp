#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,k;
bool checkk;
ll in[15];
ll a[15];
ll sum[15];
ll cnt[15];

void back(ll idx, ll distinct) {
    // if (checkk) return;

    ll i,j;
    bool tru;
    for(i=1;i<=k;i++) {
        a[idx]=i;
        distinct+=(cnt[i]==0); // nếu số lần xuất hiện của số i là 0 (trước khi được đếm) thì => số i là số mới trong dãy => +1 số khác biệt
        tru=(cnt[i]==0);
        cnt[i]++;
        if (idx==n) {
            if (distinct==k) {
                // for(j=1;j<=n;j++) cout << a[j] << " ";
                // cout << "\n";

                fill(sum,sum+15,0);
                for(j=1;j<=n;j++) {
                    sum[a[j]]+=in[j];
                }
                for(j=1;j<k;j++) {
                    if (sum[j]!=sum[j+1]) break;
                }
                checkk=(checkk || (j==k));
                if (checkk) {
                    for(j=1;j<=n;j++) cout << a[j] << " ";

                    return;
                }
            }
        }
        else back(idx+1,distinct);
        distinct-=tru;
        cnt[i]--;
    }
}

int main() {
    ll i;
    cin >> n >> k;
    for(i=1;i<=n;i++) cin >> in[i];

    checkk=false;
    fill(cnt,cnt+11,0);
    back(1,0);
    if (!checkk) cout << "ze";
}
