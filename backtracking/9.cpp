#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll a[5][5];
ll c[5][5];
ll maxx;

void back(ll idx1, ll idx2) {
    ll i,j,k,sum;

    for(i=1;i>=0;i--) {
        c[idx1][idx2]=i;
        if (idx1==4 && idx2==4) {
            sum=0;
            for(j=1;j<=4;j++) {
                for(k=1;k<=4;k++) {
                    sum += a[j][k]*c[j][k];
                
                    // cout << c[j][k] << " ";
                }
                // cout << "\n";
            }
            // cout << "\n";

            maxx=max(maxx,sum);
        }
        else {
            if (idx1<4) back(idx1+1,idx2);
            if (idx2<4) back(idx1,idx2+1);
        }
    }
}

int main() {
    npk 

    ll i,j;
    for(i=1;i<=4;i++) {
        for(j=1;j<=4;j++) {
            cin >> a[i][j];
        }
    }

    maxx=0;
    for(i=0;i<=5;i++) fill(c[i],c[i]+5,0);
    back(1,1);

    cout << maxx;
}