#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i;
    string ret;
    getline(cin,s);

    ret="";
    s=" "+s;
    for(i=0;i<(s.size()-1);i++) {
        if (s[i]==' ' && s[i+1]!=' ') {
            ret += s[i];
        }
        else if (s[i]!=' ') {
            if (s[i-1]==' ') ret += toupper(s[i]);
            else ret += tolower(s[i]);
        }
    }
    if (s[s.size()-1]!=' ') {
        if (s[s.size()-2]==' ') ret += toupper(s[i]);
        else ret += tolower(s[i]);
    }
    if (ret[0]==' ') ret=ret.substr(1,ret.size()-1);

    cout << ret;
}

