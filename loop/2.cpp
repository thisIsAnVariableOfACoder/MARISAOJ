#include <bits/stdc++.h>
using namespace std;

long long n;

int main() {
    cin >> n;

    for(long long i = n-(n%2); i >= 2; i-=2) cout << i << " ";
}
