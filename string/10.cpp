#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;
ll k;

int main() {
    ll i;
    getline(cin,s);
    cin >> k;
    
    for(i=0;i<(s.size());i++) {
        if (s[i]==' ') cout << s[i];
        else cout << char((s[i]-'a'+k)%26 + 'a');
    }
}

