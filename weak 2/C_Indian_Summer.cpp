#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a;
    cin >> a;
    set<pair<string, string>> leave;

    for (int i = 0; i < a; i++)
    {
        string s, clr;
        cin >> s >> clr;
        leave.insert({s, clr});
    }

    cout << leave.size() << endl;
    return 0;
}
