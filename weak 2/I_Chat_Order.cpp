#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> msg(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> msg[i];
    }

    unordered_set<string> seen;
    vector<string> order;

    for (int i = n - 1; i >= 0; --i)
    {
        if (seen.count(msg[i]) == 0)
        {
            seen.insert(msg[i]);
            order.push_back(msg[i]);
        }
    }

    for (int i = 0; i < (int)order.size(); ++i)
    {
        cout << order[i] << endl;
    }

    return 0;
}
