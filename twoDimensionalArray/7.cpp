#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll a[105][105];
ll n,m;

int main() {
    ll i,j,top,bottom,left,right,col,current,row;
    cin >> n >> m;
    
    top = 1, bottom = n; // track the active row range
    left = 1, right = m; // track the active column range
    current = 1; // the next value to write
    while (top <= bottom && left <= right) {
        for (col = left; col <= right; ++col) { // across the topmost remaining row
            a[top][col] = current++;
        }
        ++top;

        for (row = top; row <= bottom; ++row) { // down the rightmost remaining column
            a[row][right] = current++;
        }
        --right;

        if (top <= bottom) {
            for (col = right; col >= left; --col) { // across the bottommost remaining row, if that row still exists
                a[bottom][col] = current++;
            }
            --bottom;
        }

        if (left <= right) {
            for (row = bottom; row >= top; --row) { // up the leftmost remaining column, if that column still exists
                a[row][left] = current++;
            }
            ++left;
        }
    }

    for(i=1;i<=n;i++) {
        for(j=1;j<=m;j++) cout << a[i][j] << " ";
        cout << "\n";
    }
}
