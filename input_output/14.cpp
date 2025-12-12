#include <bits/stdc++.h>
using namespace std;

int a,b,c;

int main() {
    cin >> a >> c >> b;

    cout << min(a,min(b,c)) << " " << max(a,max(b,c));
}

