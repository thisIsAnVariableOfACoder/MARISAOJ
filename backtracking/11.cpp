#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n, m, q;
ll a[8];
ll ans = 0;
struct Cond { ll i, j, k; } c[8];

void back(ll idx) {
    ll v,t,i1,j1,k1;
    bool cont;

    if (idx > n) {
        ans++;
        return;
    }

    for (v = 1; v <= m; v++) {
        a[idx] = v;
        cont = true;
        for (t = 1; t <= q; t++) {
            i1 = c[t].i;
            j1 = c[t].j;
            k1 = c[t].k;
            if ((i1 == idx || j1 == idx) && (a[i1]>0 && a[j1]>0) && (a[i1] + a[j1] != k1)) {
                cont = false;
                break;
            }
        }
        if (cont) back(idx + 1);
        a[idx] = 0;
    }
}

int main() {
    npk;

    ll t;
    cin >> n >> m >> q;
    for (t = 1; t <= q; t++) {
        cin >> c[t].i >> c[t].j >> c[t].k;
    }

    memset(a, 0, sizeof(a));
    back(1);

    cout << ans;
}
