#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    // ss ei string ta ase kina chk kora
    if (s.find("ss") != string::npos)
    {
        cout << "hiss" << endl;
    }
    else
    {
        cout << "no hiss" << endl;
    }

    return 0;
}
