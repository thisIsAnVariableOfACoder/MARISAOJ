#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Row {
    ll x, y, z;
};

ll n;
const ll MAXN = 100000;
Row a[MAXN + 1];

bool cmp(const Row &r1, const Row &r2) {
    if (r1.x != r2.x) return r1.x < r2.x;
    if (r1.y != r2.y) return r1.y < r2.y;
    return r1.z < r2.z;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll i;
    cin >> n;
    for (i = 1; i <= n; i++)
        cin >> a[i].x >> a[i].y >> a[i].z;

    sort(a + 1, a + n + 1, cmp);

    for (i = 1; i <= n; i++)
        cout << a[i].x << ' ' << a[i].y << ' ' << a[i].z << '\n';
}
