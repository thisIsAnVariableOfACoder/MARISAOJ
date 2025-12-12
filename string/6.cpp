#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i;
    bool c1,c2,c3;
    getline(cin,s);

    c1=false;
    c2=false;
    c3=false;
    for(i=0;i<(s.size());i++) {
        c1=(c1 || ('0'<=s[i] && s[i]<='9'));
        c2=(c2 || isupper(s[i]));
        c3=(c3 || islower(s[i]));
    }

    cout << ((c1&&c2&&c3&&(s.size()>=8)) ? "STRONG" : "WEAK");
}

