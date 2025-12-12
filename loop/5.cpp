#include <bits/stdc++.h>
using namespace std;

long long a,b;

int main() {
    cin >> a >> b;

    cout << a/__gcd(a,b) << " " << b/__gcd(a,b);
}
