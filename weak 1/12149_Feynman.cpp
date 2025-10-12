#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    while (cin >> n && n != 0)
    {
        int total = n * (n + 1) * (2 * n + 1) / 6;
        cout << total << endl;
    }
    return 0;
}
