#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    
    vector<int> card(n);
    for (int i = 0; i < n; i++)
    {
        cin >> card[i];
    }

    int left = 0, right = n - 1;
    int sereja = 0, dima = 0;
    bool turn = true;

    while (left <= right)
    {
        int chosen;
        if (card[left] > card[right])
        {
            chosen = card[left];
            left++;
        }
        else
        {
            chosen = card[right];
            right--;
        }

        if (turn)
        {
            sereja += chosen;
        }
        else
        {
            dima += chosen;
        }

        turn = !turn;
    }

    cout << sereja << " " << dima << endl;
    return 0;
}
