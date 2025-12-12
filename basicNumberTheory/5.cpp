#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

const ll maxN = (ll(1e6))+5;

ll n;
ll a[maxN];
ll freq[maxN];

int main() {
    npk 

    ll i,j,mx,cnt,ans;
    cin >> n;
    fill(freq,freq+maxN,0);
    mx=0;
    for(i=1;i<=n;i++) { cin>> a[i]; freq[a[i]]++; mx=max(mx,a[i]); }

    ans=(-1);
    for(i=mx;i>=1;i--) {
        cnt=0;
        for(j=i;j<=mx;j+=i) { // duyệt qua các bội của các số từ max xuống để xem có số nào trong dãy a có bội là 1 số khác trong dãy, duyệt từ lớn xuống bé => đảm bảo số tìm được đầu tiên luôn lớn nhất 
            cnt += freq[j];
            if (cnt>=2) {
                ans=i;
                break;
            }
        }
        if (ans!=(-1)) break;
    }

    cout << ans;
}
