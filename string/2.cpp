#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i,cnt;
    getline(cin,s);

    cnt=0;
    s=" "+s;
    for(i=1;i<(s.size());i++) {
        cnt += (s[i-1]==' ' && s[i]!=' ');
    }

    cout << cnt;
}

