#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll sudoku[10][10];
bool rowUsed[10][10], colUsed[10][10], boxUsed[10][10];
vector<pair<ll,ll>> blanks;
bool quit;

void back(ll idx) {
    ll i,j,k,b;

    if (idx == ll(blanks.size())) {
        for (i = 1; i <= 9; i++) {
            for (j = 1; j <= 9; j++) {
                cout << sudoku[i][j] << (j==9?'\n':' ');
            }
        }
        quit=true;
        return;
    }
    i = blanks[idx].first;
    j = blanks[idx].second;
    b = (i-1)/3*3 + (j-1)/3 + 1; // box index 1..9
    for (k = 1; k <= 9; k++) {
        if (!rowUsed[i][k] && !colUsed[j][k] && !boxUsed[b][k]) {
            sudoku[i][j] = k;
            rowUsed[i][k] = colUsed[j][k] = boxUsed[b][k] = true;
            back(idx + 1);
            if (quit) return;
            rowUsed[i][k] = colUsed[j][k] = boxUsed[b][k] = false;
            sudoku[i][j] = 0;
        }
    }
}

int main() {
    npk;

    ll i,j,val,b;
    for (i = 1; i <= 9; i++) {
        for (j = 1; j <= 9; j++) {
            cin >> sudoku[i][j];
            if (sudoku[i][j] == 0) {
                blanks.emplace_back(i, j);
            } else {
                val = sudoku[i][j];
                b = (i-1)/3*3 + (j-1)/3 + 1;
                rowUsed[i][val] = colUsed[j][val] = boxUsed[b][val] = true;
            }
        }
    }
    
    back(0);
}
