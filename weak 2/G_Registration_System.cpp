#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    unordered_map<string, int> data;
    while (T--)
    {
        string name;
        cin >> name;

        if (data.find(name) == data.end())
        {
            data[name] = 0;
            cout << "OK\n";
        }
        else
        {
            data[name]++;
            cout << name << data[name] << endl;
        }
    }

    return 0;
}
