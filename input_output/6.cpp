#include <bits/stdc++.h>
using namespace std;

long long a,b;

int main() {
    cin >> a >> b;

    if (a==0 && b==0) cout << "INFINITE SOLUTIONS";
    else if (b%a!=0 || a==0) cout << "NO SOLUTION";
    else cout << (long long) (-b)/a;
}
