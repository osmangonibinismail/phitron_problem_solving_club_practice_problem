#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a;
    cin >> a;
    while (a--)
    {
        int n;
        cin >> n;
        int b = 1;

        for (int i = 1; i <= n; i++)
        {
            b *= i;
            b %= 10;
        }

        cout << b << endl;
    }
    return 0;
}
