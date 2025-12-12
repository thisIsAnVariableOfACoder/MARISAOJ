#include <bits/stdc++.h>
using namespace std;

long long n;

int main() {
    long long cnt,i;
    cin >> n;

    cnt=0;
    i=1;
    while(i<n) {
        i*=2;
        cnt++;
    }

    cout << cnt;
}
