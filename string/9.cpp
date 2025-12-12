#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i,j,k,cnt;
    bool checkk;
    getline(cin,s);
    
    cnt=0;
    for(i=0;i<(s.size());i++)
        for(j=i;j<(s.size());j++) {
            // cout << i << " " << j << "\n";

            checkk=true;
            for(k=i;k<=((i+j)/2);k++) {
                // cout << k << " ";

                checkk=(checkk && (s[k]==s[i+j-k]));
            }
            // cout << "\n";

            cnt += checkk;
    }

    cout << cnt;
}

