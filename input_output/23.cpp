#include <bits/stdc++.h>
using namespace std;

long long a;

int main() {
    cin >> a;

    cout << (long long)a/3600 << " " << (long long) (a - 3600*((long long)a/3600))/60 << " " << (long long) a - 3600*((long long)a/3600) - ((long long) 60*((a - 3600*((long long)a/3600))/60));
}
