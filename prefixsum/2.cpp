#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n;
ll a[100005];
// ll dp[100005];

int main() {
    ll i,maxx,sum;
    cin >> n;
    for(i=1;i<=n;i++) cin >> a[i];
    
    // dp[0]=0;
    sum=0;
    maxx=(-1e15);
    for(i=1;i<=n;i++) {
        // dp[i]=max(a[i],dp[i-1]+a[i]); // nếu thêm phần tử i vào dãy con kết thúc tại i mà nhỏ hơn so với tạo dãy con mới từ phần tử i thì chọn tạo dãy con mới, còn nếu không thì thêm phần tử i vào dãy con kết thúc tại i
        sum=max(a[i],sum+a[i]);
        maxx=max(maxx,sum);
    }
    // maxx=(-1e15);
    // for(i=1;i<=n;i++) {
    //     maxx=max(maxx,dp[i]); // lấy max các dãy con
    // }

    cout << maxx;
}




