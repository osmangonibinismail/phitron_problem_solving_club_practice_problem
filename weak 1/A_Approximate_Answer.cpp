#include <bits/stdc++.h>
using namespace std;

int main()
{
    int X, Y, K;
    cin >> X >> Y >> K;

    //abs use kora hoise eita eseseh absolute teke, absolute use kora hoi donattok man ber korar jno
    if (abs(X - Y) <= K)
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }

    return 0;
}
