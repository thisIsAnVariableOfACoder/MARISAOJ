#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

const ll maxN=100005;

ll x,y;
string s;
ll s0[maxN], s1[maxN];

int main() {
    npk 

    ll i,cnt,ans;
    cin >> x >> y >> s;
    
    for(i=0;i<ll(s.size());i++) {
        s0[i+1]=s0[i]+(s[i]=='0');
        s1[i+1]=s1[i]+(s[i]=='1');
    }
    for(i=1;i<=ll(s.size());i++) {
        s0[i] = (s0[i]*y - s1[i]*x);
    }
    sort(s0+1,s0+ll(s.size())+1);
    s0[ll(s.size())+1]=(-1e9);
    ans=0; cnt=0;
    for(i=1;i<=ll(s.size());i++) {
        // cout << s0[i] << " ";

        if (s0[i]==s0[i+1] || s0[i]==0) cnt++;
        else cnt=0;
        ans += cnt;
    }

    cout << ans;
}
