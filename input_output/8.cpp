#include <bits/stdc++.h>
using namespace std;

long long a,b,c,d;

int main() {
    cin >> a >> b >> c>> d;

    if (a==c || b==d || a==d || b==c) cout << "YES";
    else cout << "NO";
}
