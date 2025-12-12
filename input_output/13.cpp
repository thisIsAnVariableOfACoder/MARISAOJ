#include <bits/stdc++.h>
using namespace std;

double a,b;
char c;

int main() {
    cin >> a >> c >> b;

    cout << fixed << setprecision(3);
    if (c=='+') cout << a+b;
    if (c=='-') cout << a-b;
    if (c=='*') cout << a*b;
    if (c=='/') {
        if (b==0) cout << "ze";
        else cout << a/b;
    }
}

