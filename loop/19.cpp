// C++ implementation of the approach
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll p,q,N;

// Function to pr the Nth digit
// in the fraction (p / q)
ll findNthDigit()
{
    // To store the resultant digit
    ll res;

    // While N > 0 compute the Nth digit
    // by dividing p and q and store the
    // result o variable res
    // and go to next digit
    while (N > 0) {
        N--;
        p *= 10;
        res = p / q;
        p %= q;
    }
    return res;
}

// Driver code
int main()
{
    cin >> p >> q >> N;

    cout << findNthDigit();
}