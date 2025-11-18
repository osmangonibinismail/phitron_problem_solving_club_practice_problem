#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string b;
        cin >> b;

        set<char> st(b.begin(), b.end());

        vector<char> r(st.begin(), st.end());
        int m = r.size();

        unordered_map<char, char> mp;
        for (int i = 0; i < m; i++)
        {
            mp[r[i]] = r[m - 1 - i];
        }

        string s = b;
        for (int i = 0; i < n; i++)
        {
            s[i] = mp[b[i]];
        }

        cout << s << endl;
    }

    return 0;
}
