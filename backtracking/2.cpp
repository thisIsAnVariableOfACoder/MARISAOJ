#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
char a[15];

void back(ll idx) {
    ll i,j;

    for(i=('A'+(a[idx-1]=='A'));i<=('C'-(a[idx-1]=='C'));i=(i+1+(a[idx-1]=='B'))) {
        a[idx]=char(i);
        if (idx==n) {
            for(j=1;j<=n;j++) {
                cout << a[j];
            }
            cout << "\n";
        }
        else back(idx+1);
    }
}

int main() {
    cin >> n;

    a[0]=0;
    back(1);
}
