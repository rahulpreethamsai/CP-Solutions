
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    char mn = *min_element(s.begin(), s.end());

    int idx = -1;

    // Find the rightmost occurrence of the minimum character
    for (int i = 0; i < n; i++) {
        if (s[i] == mn) {
            idx = i;
        }
    }

    // Move the selected character to the beginning
    string ans = s[idx] + s.substr(0, idx) + s.substr(idx + 1);

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
