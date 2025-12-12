#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n, m;
char a[55][55];
string s;

int main() {
    ll i, j, k;
    bool checkk;
    
    cin >> n >> m;
    for (i = 1; i <= n; i++) {
        cin >> s;
        for (j = 1; j <= m; j++) {
            a[i][j] = s[j - 1];
        }
    }
    cin >> s;
    ll len = s.size();

    checkk = false;
    for (i = 1; i <= n && !checkk; i++) {
        for (j = 1; j <= m && !checkk; j++) {
            if (a[i][j] == s[0]) {
                // Vertical down
                if ((n - i + 1) >= len) {
                    bool ok = true;
                    for (k = 0; k < len; k++) {
                        if (a[i + k][j] != s[k]) {
                            ok = false;
                            break;
                        }
                    }
                    if (ok) checkk = true;
                }
                // Vertical up
                if (!checkk && i >= len) {
                    bool ok = true;
                    for (k = 0; k < len; k++) {
                        if (a[i - k][j] != s[k]) {
                            ok = false;
                            break;
                        }
                    }
                    if (ok) checkk = true;
                }
                // Horizontal right
                if (!checkk && (m - j + 1) >= len) {
                    bool ok = true;
                    for (k = 0; k < len; k++) {
                        if (a[i][j + k] != s[k]) {
                            ok = false;
                            break;
                        }
                    }
                    if (ok) checkk = true;
                }
                // Horizontal left
                if (!checkk && j >= len) {
                    bool ok = true;
                    for (k = 0; k < len; k++) {
                        if (a[i][j - k] != s[k]) {
                            ok = false;
                            break;
                        }
                    }
                    if (ok) checkk = true;
                }
            }
        }
    }

    cout << (checkk ? "YES" : "NO");
}
