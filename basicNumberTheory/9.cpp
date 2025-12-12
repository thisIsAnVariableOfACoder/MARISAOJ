#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

const ll lim = sqrt(ll(1e9))+1;
ll q,x;
vector<ll> NT;
bool b[100005];

void sieve() {
    ll i,j;

    memset(b,true,sizeof(b));
    b[0]=0; b[1]=0;
    for(i=2;i<=lim;i++) {
        if (b[i]) {
            for(j=i*i;j<=lim;j+=i) b[j]=0;
            NT.push_back(i);   
        }
    }
}

int main() {
    sayu 

    sieve();
    ll endd,i,mu,uoc;
    cin >> q;
    while(q--) {
        cin >> x;

        endd = upper_bound(NT.begin(),NT.end(),sqrt(x))-NT.begin();
        uoc=1;
        for(i=0;i<endd;i++) {
            mu=0;
            while (x%NT[i]==0) {
                mu++; x/=NT[i];
            }
            uoc*=(mu+1);
 
            // cout << NT[i] << " ";
        }
        if (x!=1) uoc*=2;

        // cout << "\n";

        cout << uoc << "\n";
    }
}
