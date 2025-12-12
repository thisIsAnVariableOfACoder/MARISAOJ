#include <bits/stdc++.h>
using namespace std;

int a,b,c,d;

int main() {
    cin >> a >> b >> c >> d;

    if ((a <= c && c <= b) || (a <= d && d <= b) || (a <= c && d <= b) || (c <= a && b <= d)) cout << "YES";
    else cout << "NO";
}

