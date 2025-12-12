#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i,j,cnt;
    getline(cin,s);
    
    for(i='a';i<='z';i++) {
        cnt=0;
        for(j=0;j<(s.size());j++) {
            cnt += (s[j]==i);
        }
        
        cout << cnt << " ";
    }
}

