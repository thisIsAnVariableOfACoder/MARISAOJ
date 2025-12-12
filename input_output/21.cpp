#include <bits/stdc++.h>
using namespace std;

char a;

int main() {
    cin >> a;

    if (isupper(a)) cout << char(tolower(a));
    else cout << char(toupper(a));
}

