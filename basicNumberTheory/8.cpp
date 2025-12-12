#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll n;
ll a[100005];
ll p[1000006];
ll lastPos[1000006];
ll leftMax[100005], rightMax[100005];
vector<ll> primes;

void sieve() {
    ll i,j;

    memset(p,0,sizeof(p));
    for(i=2;i<=ll(1e6);i++) if (p[i]==0) for(j=i;j<=ll(1e6);j+=i) if (p[j]==0) p[j]=i;
}

int main() {
    sayu 

    sieve();
    ll i,tmp,best,l,r,ans,curPrime;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];

    fill(leftMax,leftMax+ll(1e5)+4,-1); fill(rightMax,rightMax+ll(1e5)+4,-1);
    fill(lastPos,lastPos+ll(1e6)+5,-1);
    for(i=1;i<=n;i++) {
        tmp=a[i];
        primes.clear();

        // cerr << 1 << " ";

        while(tmp>1) {
            curPrime=p[tmp];
            primes.push_back(curPrime);
            while(tmp%curPrime==0) tmp /= curPrime;
        }
        best=(-1);
        for(auto x : primes) {
            if (lastPos[x]!=(-1) && (best==(-1) || lastPos[x]>best)) best=lastPos[x];
        }
        leftMax[i]=best;
        for(auto x : primes) lastPos[x]=i;
    }

    // cerr << 1 << "\n";

    fill(lastPos,lastPos+ll(1e6)+5,-1);
    for(i=n;i>=1;i--) {
        tmp=a[i];
        primes.clear();
        while(tmp>1) {
            curPrime=p[tmp];
            primes.push_back(curPrime);
            while(tmp%curPrime==0) tmp /= curPrime;
        }
        best=(-1);
        for(auto x : primes) {
            if (lastPos[x]!=(-1) && (best==(-1) || lastPos[x]<best)) best=lastPos[x];
        }
        rightMax[i]=best;
        for(auto x : primes) lastPos[x]=i;
    }

    // cerr << 1 << "\n";

    for(i=1;i<=n;i++) {
        l=leftMax[i], r=rightMax[i];
        if (l==(-1) && r==(-1)) ans=(-1);
        else if (l==(-1)) ans=r;
        else if (r==(-1)) ans=l;
        else {
            ans = ((i-l <= r-i) ? l : r); // in ra bên trái nếu cả 2 bằng nhau
        }

        cout << ans << " ";
    }

    // cerr << 1 << "\n";
}
