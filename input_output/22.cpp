#include <bits/stdc++.h>
using namespace std;

char a,b;

int main() {
    cin >> a >> b;

    cout << abs(tolower(a)-tolower(b))-1;
}

