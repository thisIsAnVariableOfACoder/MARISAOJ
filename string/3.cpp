#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i;
    getline(cin,s);

    for(i=0;i<(s.size());i++) {
        cout << tolower(s[i]);
    }
}

