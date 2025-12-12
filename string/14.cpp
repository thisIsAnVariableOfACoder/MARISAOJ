#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i,j,cnt;
    string ret,num;
    getline(cin,s);

    ret="";
    cnt=1;
    for(i=0;i<(s.size()-1);i++) {
        if (s[i]==s[i+1]) {
            ++cnt;
        }
        else {
            ret += to_string(cnt)+s[i];
            cnt=1;
        }
    }
    if (cnt>=1) ret += to_string(cnt)+s[i];

    cout << ret << "\n";

    getline(cin,s);
    num="0";
    for(i=0;i<(s.size());i++) {
        if ('0' <= s[i] && s[i] <= '9') num+=s[i];
        else {
            for(j=1;j<=stoll(num);j++) cout << s[i];
            
            num="0";
        }
    }
}

