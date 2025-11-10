#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    set<string> sn;
    string name;

    for (int i = 0; i < n; ++i)
    {
        cin >> name;
        if (sn.count(name))
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
            sn.insert(name);
        }
    }

    return 0;
}
