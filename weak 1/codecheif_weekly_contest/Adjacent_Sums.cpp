#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        int N;
        cin >> N;
        vector<long long> A(N);
        for (int i = 0; i < N; ++i)
            cin >> A[i];

        long long ops = 0;
        for (int i = 1; i < N - 1; ++i)
        {
            if (A[i] == 0)
                continue;
            long long target = A[i - 1] + A[i + 1];
            ops += abs(A[i] - target);
        }

        if (A[0] != 0 && A[0] != A[1])
            ops += abs(A[0] - A[1]);
        if (A[N - 1] != 0 && A[N - 1] != A[N - 2])
            ops += abs(A[N - 1] - A[N - 2]);

        cout << ops << '\n';
    }
    return 0;
}