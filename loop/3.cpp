#include <bits/stdc++.h>
using namespace std;

long long n;

int main() {
    long long i,j;
    cin >> n;

    for(i = n; i >= 1; i--) {
        for(j=1;j<=i;j++) cout << "*";
        cout << "\n";
    }

}
