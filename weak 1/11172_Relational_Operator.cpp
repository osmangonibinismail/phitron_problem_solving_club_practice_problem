#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long p, r;
        cin >> p >> r;

        if (p > r)
        {
            cout << ">" << endl;
        }
        else if (p < r)
        {
            cout << "<" << endl;
        }
        else
        {
            cout << "=" << endl;
        }
    }
    return 0;
}
