// counting sort strategy

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string n;
ll cnt[11];

int main() {
    ll i,minn;
    bool printed;
    cin >> n;

    for(i=0;i<=9;i++) cnt[i]=0;
    for(i=0;i<(n.size());i++) {
        cnt[ll(n[i])-'0']++;
    }
    minn=9;
    printed=false;
    for(i=1;i<=9;i++) {
        if (cnt[i]) {
            while(cnt[i]--) {
                cout << i;
                
                if (!printed && i<minn) {
                    while(cnt[0]--) cout << 0;
                    
                    printed=true;
                }
            }
        }
    }
}
