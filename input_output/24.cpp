#include <bits/stdc++.h>
using namespace std;

long long x,a,b,c,d;

int main() {
    long long sum;
    cin >> x >> a >> b >> c>> d;

    sum=0;
    if (0<=x && x<=50) sum=a*x;
    else {
        sum += 50*a;
        x-=50;
        if (0<=x && x<=50) sum += b*x;
        else {
            sum += 50*b;
            x-=50;
            if (0<=x && x<=50) sum += c*x;
            else {
                sum += 50*c;
                x-=50;
                sum += d*x;
            }
        }
    }

    cout << sum;
}
