#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;

int main() {
    string ans;
    cin >> n;

    ans="";
    while(n>0) {
        ans += to_string(n%2);
        n/=2;
    }
    reverse(ans.begin(),ans.end());

    cout << ans;
}
