#include <bits/stdc++.h>
using namespace std;

int main()
{
    int A, B;
    cin >> A >> B;

    int op1 = A + (A - 1);
    int op2 = B + (B - 1);
    int op3 = A + B;

    int ans = max({op1, op2, op3});
    cout << ans << "\n";
    return 0;
}
