#include <bits/stdc++.h>
using namespace std;

#define siesta ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll k;
ll scs[20], pos[20];

ll bs2() {
    ll l,r,mid;
    l=1; r=18;
    while(l<=r) {
        mid=(l+r)/2;
        if (scs[mid]<k) l=mid+1;
        else r=mid-1;
    }

    return l;
}

int main() {
    siesta

    ll i,slcs,num;
    string numS;
    cin >> k;
    scs[0]=0; pos[0]=1;
    for(i=1;i<=18;i++) {
        pos[i]=pos[i-1]*10LL;
        scs[i]=scs[i-1]+9LL*i*pos[i-1];
    
        // cout << pos[i] << " " << scs[i] << "\n";
    }
    slcs = bs2();
    num=(k-scs[slcs-1]-1)/slcs + pos[slcs-1];
    numS = to_string(num);

    // cout << slcs << " " << num << "\n";

    cout << numS[(k-scs[slcs-1]-1)%slcs];
}
