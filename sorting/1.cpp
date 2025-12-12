#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll MAXN = 100005;
ll n;
ll a[MAXN + 1][4];     // 1-based: rows 1..n, columns 1..3
ll tmp[MAXN + 1][4];   // mảng tạm cho merge

// So sánh a[i] < a[j]
bool lessRow(ll i, ll j) {
    if (a[i][1] != a[j][1]) return a[i][1] < a[j][1];
    if (a[i][2] != a[j][2]) return a[i][2] < a[j][2];
    return a[i][3] < a[j][3];
}

// Sao chép hàng a[i] sang tmp[k]
void copyToTmp(ll i, ll k) {
    tmp[k][1] = a[i][1];
    tmp[k][2] = a[i][2];
    tmp[k][3] = a[i][3];
}

// Sao chép hàng tmp[k] sang a[i]
void copyFromTmp(ll i, ll k) {
    a[i][1] = tmp[k][1];
    a[i][2] = tmp[k][2];
    a[i][3] = tmp[k][3];
}

void mergeSort(ll l, ll r) {
    ll i,j,k,mid;

    if (l >= r) return;
    mid = (l + r) / 2;
    mergeSort(l, mid);
    mergeSort(mid + 1, r);

    i = l, j = mid + 1, k = l;
    while (i <= mid && j <= r) {
        if (lessRow(i, j)) {
            copyToTmp(i, k++);
            i++;
        } else {
            copyToTmp(j, k++);
            j++;
        }
    }
    while (i <= mid) copyToTmp(i++, k++);
    while (j <= r) copyToTmp(j++, k++);
    for (i = l; i <= r; i++) copyFromTmp(i, i);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll i;
    cin >> n;
    for (i = 1; i <= n; i++) {
        cin >> a[i][1] >> a[i][2] >> a[i][3];
    }

    mergeSort(1, n);

    for (i = 1; i <= n; i++) {
        cout << a[i][1] << ' ' << a[i][2] << ' ' << a[i][3] << '\n';
    }
}
