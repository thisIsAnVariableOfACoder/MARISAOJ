#include <bits/stdc++.h>
using namespace std;

long long a,b,c,x,y,z;

int main() {
    int ans;
    cin >> a >> b >> c >> x >> y >> z;

    if (z<c) ans=2;
    else if (z==c) {
        if (y<b) {
            ans=2;
        }
        else if (y==b) {
            if (x<a) ans=2;
            else ans=1;
        }
        else ans=1;
    }
    else {
        ans=1;
    }

    cout << ans;
}
