#include <bits/stdc++.h>
using namespace std;

int main() {
        int N, S;
        if (cin >> N >> S) {
        cout << max(0, S - 4 * N) << "\n";
        }
        return 0;

}
