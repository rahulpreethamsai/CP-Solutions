#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.size();

    vector<int> prefix(n + 1, 0);

    // Preprocessing
    for (int i = 1; i < n; i++) {
        if (s[i - 1] == s[i]) {
            prefix[i] = prefix[i - 1] + 1;
        }
        else {
            prefix[i] = prefix[i - 1];
        }
    }

    int t;
    cin >> t;

    while (t--) {
        int x, y;
        cin >> x >> y;

        int ans = prefix[y - 1] - prefix[x - 1];

        cout << ans << endl;
    }

    return 0;
}