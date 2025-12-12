#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s;

int main() {
    ll i,j,sum;
    string num;
    getline(cin,s);

    sum=0;
    num="0";
    s=" "+s;
    for(i=1;i<(s.size());i++) {
        if (s[i-1]==' ' && s[i]!=' ') {
            sum += stoll(num);
            num="0";
        }
        if ('0' <= s[i] && s[i] <= '9') num += s[i];

        // cout << num << "\n";
    }
    if (num!="0") sum += stoll(num);

    cout << sum;
}

