#include <bits/stdc++.h>
using namespace std;

int main()
{
    string S;
    cin >> S;

    vector<bool> now(26, false);
    for (char c : S)
    {
        now[c - 'a'] = true;
    }

    for (int i = 0; i < 26; i++)
    {
        if (!now[i])
        {
            cout << char('a' + i) << endl;
            return 0;
        }
    }

    cout << "None\n";
    return 0;
}
