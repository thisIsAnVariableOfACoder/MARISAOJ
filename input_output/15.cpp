#include <bits/stdc++.h>
using namespace std;

int a,b,c;

int main() {
    cin >> a >> c >> b;

    if (a==b) cout << c;
    else if (c==b) cout << a;
    else if (a==c) cout << b;
}

