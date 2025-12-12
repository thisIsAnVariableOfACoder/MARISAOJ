#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll MAXN = 12;

ll n;
ll A[MAXN+1], B[MAXN+1];
ll perm[MAXN+1];
bool used[MAXN+1];
ll bestTime;

void evalPermutation() {
    ll i,t_fill,t_label,job;

    t_fill = 0, t_label = 0;
    for (i = 1; i <= n; ++i) {
        job = perm[i];
        t_fill += A[job];
        t_label = max(t_label, t_fill) + B[job];
    }
    bestTime = min(bestTime, t_label);
}

void back(ll idx) {
    ll i;
    
    for (i = 1; i <= n; ++i) {
        if (!used[i]) {
            used[i] = true;
            perm[idx] = i;
            if (idx == n) {
                evalPermutation();
            }
            else back(idx+1);
            used[i] = false;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    
    ll i;
    cin >> n;
    for (i = 1; i <= n; ++i) {
        cin >> A[i] >> B[i];
    }

    bestTime=1e10;
    memset(used, 0, sizeof(used));
    back(1);

    cout << bestTime;
}
