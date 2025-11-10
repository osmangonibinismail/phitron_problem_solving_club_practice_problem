#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;

        vector<long long> g;
        long long total = 0;

        for (int i = 0; i < n; ++i)
        {
            if (s[i] == 'L')
            {
                total += i;
                long long gain = (n - 1 - i) - i;
                g.push_back(gain);
            }
            else
            {
                total += (n - 1 - i);
                long long gain = i - (n - 1 - i);
                g.push_back(gain);
            }
        }

        sort(g.rbegin(), g.rend());

        vector<long long> ans(n);
        long long crt = total;

        for (int k = 0; k < n; ++k)
        {
            if (g[k] > 0)
            {
                crt += g[k];
            }
            ans[k] = crt;
        }

        for (int k = 0; k < n; ++k)
        {
            cout << ans[k] << " ";
        }
        cout << endl;
    }
}

int main()
{

    solve();

    return 0;
}
