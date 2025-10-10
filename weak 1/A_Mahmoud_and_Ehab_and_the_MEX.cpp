#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    set<int> s(a.begin(), a.end());
    int op = 0;

    for (int i = 0; i < x; i++)
    {
        if (!s.count(i))
        {
            op++;
        }
    }

    if (s.count(x))
    {
        op++;
    }

    cout << op << "\n";
    return 0;
}
