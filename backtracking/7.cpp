#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n, m;
ll a[10][10];
ll cnt;

// các hướng di chuyển
ll dx[8] = { 2, 1, -1, -2, -2, -1, 1, 2 };
ll dy[8] = { 1, 2, 2, 1, -1, -2, -2, -1 };

bool back(ll x, ll y) {
    ll i,nx,ny;

    if (cnt == n * m) return true; // đã đi hết bàn cò => true
    for (i = 0; i < 8; ++i) {
        nx = x + dx[i], ny = y + dy[i]; // thử tất cả 8 hướng đi
        if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && a[nx][ny] == -1) { // kiểm tra xem ô hiện tại có hợp lệ và chưa đi qua không
            a[nx][ny] = ++cnt; // giả sử bước này đi được
            if (back(nx, ny)) return true; // backtrack kiểm tra xem có đi dược không, nếu đi được thì => đã tìm được hướng đi và không thử tiếp các hướng khác (vì nó tốn thời gian không cần thiết và có thể gây quá số bước cnt)
            a[nx][ny] = -1; // nếu không đi được thì hủy bước bằng cách reset giá trị ô về (-1)
            --cnt; // và giảm cnt về như lúc trước 
        }
    }
    return false; // nếu tất cả các hướng không có hướng nào đi được hoặc nó không thể đi được đến kết quả thì => không đi dược
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    ll i,j;
    cin >> n >> m;
    for (i = 1; i <= n; ++i)
        for (j = 1; j <= m; ++j)
            a[i][j] = -1;

    cnt = 1;
    a[1][1] = 1;
    back(1, 1);

    for (i = 1; i <= n; ++i) {
        for (j = 1; j <= m; ++j)
            cout << a[i][j] << ' ';
        cout << '\n';
    }
}
