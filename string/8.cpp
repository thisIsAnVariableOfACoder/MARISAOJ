#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i;
    bool checkk;
    getline(cin,s);
    
    checkk=true;
    for(i=0;i<(s.size()/2);i++) {
        checkk=(checkk && (s[i]==s[ll(s.size())-1-i]));
    }

    cout << (checkk ? "YES" : "NO");
}

