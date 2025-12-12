#include <bits/stdc++.h>
using namespace std;

#define sayu ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

typedef long long ll;

ll arr[1005][1005];
ll n,m;
ll col[1005];

int main() {
    sayu 

    ll i,j,k,sum,ans;
    cin >> n >> m;
    for(i=1;i<=n;i++) for(j=1;j<=m;j++) cin >> arr[i][j];
    
    ans=-1e18;
    for(i=1;i<=n;i++) {
        for(j=1;j<=m;j++) col[j]=0;
        for(j=i;j<=n;j++) {
            sum=0;
            for(k=1;k<=m;k++) {
                col[k] += arr[j][k];
                sum += col[k];
                if (sum<0) sum=0;
                ans=max(ans,sum);
            }
        }
    }

    cout << ans;
}
