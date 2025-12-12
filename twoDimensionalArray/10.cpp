#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n, m;
ll a[55][55];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll i,j,sum,x,y;
    cin >> n >> m;
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }

    // Duyệt các đường chéo có sum = i+j từ 2 đến n+m
    for (sum = 2; sum <= n + m; sum++) {
        if (sum % 2 == 0) {
            // sum chẵn: đi lên (/)
            x = min(n, sum - 1);
            y = sum - x;
            if (y > m) {
                y = m;
                x = sum - y;
            }
            while (x >= 1 && y <= m) {
                cout << a[x--][y++] << ' ';
            }
        } else {
            // sum lẻ: đi xuống (\)
            y = min(m, sum - 1);
            x = sum - y;
            if (x > n) {
                x = n;
                y = sum - x;
            }
            while (x <= n && y >= 1) {
                cout << a[x++][y--] << ' ';
            }
        }
    }
}
