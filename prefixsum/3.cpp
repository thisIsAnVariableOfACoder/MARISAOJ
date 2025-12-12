#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

map<ll,ll> cnt;

int main() {
    ll i,tong,ans;
    cin >> s;
    
    tong=0; // prefix sum của đoạn con ((+1) với '1' và (-1) với '0')
    ans=0;
    ++cnt[0];
    for(i=0;i<(ll)s.size();++i){
        if(s[i]=='0') --tong;
        else ++tong;

        // nếu có 1 tổng prefix[j]=prefix[i] thì => tổng của đoạn s[i+1] đến s[j] = 0
        ans+=cnt[tong];
        ++cnt[tong];
    }

    cout << ans;
}




