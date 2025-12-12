#include <bits/stdc++.h>
using namespace std;

double a;

int main() {
    cin >> a;

    if (a>=9) cout << "VERY TOXIC";
    else if (a<5) cout << "SAFE";
    else cout << "TOXIC";
}
