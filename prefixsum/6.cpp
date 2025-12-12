#include <bits/stdc++.h>
using namespace std;

#define npk ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

const ll maxN=1000006;

ll n;
ll arr[maxN];

int main() {
    npk 

    ll i,sum,total,maxx;
    cin >> n;
    total=0;
    for(i=1;i<=n;i++) { cin >> arr[i]; total += arr[i]; }

    sum=0;
    maxx=(-1e6);
    for(i=1;i<=n;i++) {
        sum += arr[i];
        maxx=max(maxx,llabs(2*sum-total));
    }

    cout << maxx;
}
