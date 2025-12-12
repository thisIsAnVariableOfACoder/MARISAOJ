#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s,t;

int main() {
    ll i,j,cnt;
    string tmp;
    getline(cin,s);
    getline(cin,t);

    cnt=0;
    for(i=0;i<(s.size()-ll(t.size())+1);i++) {
        tmp=s.substr(i,t.size());
        cnt += (tmp==t);
    }

    cout << cnt;
}

