
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> freq(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        int base = 0;
        int single = 0;

        for (int i = 1; i <= n; i++) {

            if (freq[i] >= 2) {
                base += freq[i];
            }
            else if (freq[i] == 1) {
                single++;
            }
        }

        int ans = base + min(2, single);

        cout << ans << endl;
    }

    return 0;
}
