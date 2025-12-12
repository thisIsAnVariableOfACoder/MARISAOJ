#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i,cnt;
    getline(cin,s);

    cnt=0;
    for(i=0;i<(s.size());i++) {
        s[i]=tolower(s[i]);
        cnt += (s[i]=='u') + (s[i]=='e') + (s[i]=='o') + (s[i]=='a') + (s[i]=='i');
    }

    cout << cnt;
}

