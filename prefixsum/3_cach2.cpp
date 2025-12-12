#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

map<ll,ll> cnt;

int main() {
    ll i,tong,ans;
    string s2;
    cin >> s;
    
    s2=" ";
    for(i=0;i<s.size();i++) { 
        if (s[i]=='1') s2 += '2';
        else s2 += s[i];
    }
    tong=0; ans=0;
    for(i=1;i<s2.size();i++) {
        tong += (s2[i]-'0');
        ans+=cnt[tong-i];
        ++cnt[tong-(s2[i]-'0')-(i-1)];
    }

    cout << ans;
}




