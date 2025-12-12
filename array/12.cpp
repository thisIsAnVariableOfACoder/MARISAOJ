// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,k;
ll a[105];

int main()
{
    ll i,fi,maxx;
    cin >> n >> k;
    for(i=1;i<=n;i++) {
        cin >> a[i];
    }
    
    fi=k%n;
    if (fi==0) fi==n;
    for(i=fi+1;i<=n;i++) cout << a[i] << " ";
    for(i=1;i<=fi;i++) cout << a[i] << " "; 
}

