#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    if (!(cin >> n))
    {
        return;
    }

    unordered_map<string, string> fm;
    unordered_map<string, string> revMp;

    for (int i = 0; i < n; ++i)
    {
        string old_handle, new_handle;
        if (!(cin >> old_handle >> new_handle))
        {
            break;
        }

        string original_name;

        if (revMp.count(old_handle))
        {
            original_name = revMp[old_handle];
            fm[original_name] = new_handle;
            revMp.erase(old_handle);
            revMp[new_handle] = original_name;
        }
        else
        {
            original_name = old_handle;
            fm[original_name] = new_handle;
            revMp[new_handle] = original_name;
        }
    }

    cout << fm.size() << endl;

    for (const auto &pair : fm)
    {
        cout << pair.first << " " << pair.second << endl;
    }
}

int main()
{
    solve();
    return 0;
}