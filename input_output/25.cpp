#include <bits/stdc++.h>
using namespace std;

long long x,y;

int main() {
    long long sum;
    cin >> x >> y;

    sum=0;
    while(y--) {
        sum += (x!=7 && x!=8);
        ++x;
        if (x==9) x=2;
    }

    cout << sum;
}
