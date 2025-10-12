#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long a;
    cin >> a;

    long long sum = a * (a + 1) / 2;

    long long x;

    for (int i = 0; i < (a - 1); i++)
    {
        cin >> x;
        sum -= x;
    }
    cout << sum << endl;
    return 0;
}
