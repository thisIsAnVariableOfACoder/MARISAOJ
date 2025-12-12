#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;

int main() {
    npk 

    ll i;
    bool checkk;
    cin >> n;

    checkk=(n!=0 && n!=1);
    for(i=2;(i*i)<=n;i++) {
        checkk=(checkk && n%i!=0);
        if (!checkk) break;
    }

    cout << (checkk ? "YES" : "NO");
}
