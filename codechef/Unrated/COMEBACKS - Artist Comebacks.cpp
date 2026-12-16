#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> v(n);

        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }

        unordered_set<int> seen;

        seen.insert(v[0]);

        int count = 0;

        for (int i = 1; i < n; i++) {

            if (v[i] != v[i - 1] && seen.count(v[i])) {
                count++;
            }

            seen.insert(v[i]);
        }

        cout << count << endl;
    }

    return 0;
}