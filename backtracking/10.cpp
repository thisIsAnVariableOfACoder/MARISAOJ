#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

struct VAL {
    ll w,v;
};
VAL a[25];
ll n,s,maxx;
ll c[25];

void back(ll idx) {
    ll i,j,weight,value;

    for(i=0;i<=1;i++) {
        c[idx]=i;
        if (idx==n) {
            weight=0; value=0;
            for(j=1;j<=idx;j++) {
                weight += a[j].w * c[j];
                value += a[j].v * c[j];
            }
            // cout << weight << " " << value << "\n";

            if (weight <= s) maxx=max(maxx,value);
        }
        else back(idx+1);
    }
}

int main() {
    npk 

    ll i,j;
    cin >> n >> s;
    for(i=1;i<=n;i++) {
        cin >> a[i].w >> a[i].v;    
    }

    maxx=0;
    fill(c,c+25,0);
    back(1);

    cout << maxx;
}