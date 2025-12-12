#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n, d;
ll a[100005];
ll freq[100005];

int main() {
    npk 

    ll i,prefix,ans;
    cin >> n >> d;
    for (i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (i = 0; i < d; i++) {
        freq[i] = 0;
    }
    freq[0] = 1;
    prefix = 0;
    ans = 0;
    for (i = 0; i < n; i++) {
        prefix = (prefix + a[i]) % d;
        if (prefix < 0) prefix += d;
        ans += freq[prefix];
        freq[prefix]++;
    }

    cout << ans;
}
