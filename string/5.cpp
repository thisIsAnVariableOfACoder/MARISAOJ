#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i,cnt;
    getline(cin,s);

    cnt=0;
    for(i=0;i<(s.size());i++) {
        cnt += ll(s[i])-'0';
    }

    cout << cnt;
}

