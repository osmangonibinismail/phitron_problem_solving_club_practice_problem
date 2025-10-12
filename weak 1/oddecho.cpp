#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> word(n);
    

    // input newar jnno
    for (int i = 0; i < n; i++) {
        cin >> word[i];
    }

    // sudu odd index output krar jnno
    for (int i = 0; i < n; i += 2) {
        cout << word[i] << endl;
    }

    return 0;
}
