#include <bits/stdc++.h>

using namespace std;

int main() {
        int t;
        cin >> t;
        while (t--) {
                int x;
                cin >> x;
                vector < int > v1(x);
                vector < int > v2(x);
                for (int i = 0; i < x; i++) {
                        cin >> v1[i];
                }
                
                for(int i=0;i<x;i++){
                        cin >> v2[i];
                }
                
                int maxi1 = 0;
                int curr_streak1 = 0;

                for (int i = 0; i < x; i++) {
                        if (v1[i] != 0) {
                                curr_streak1++;
                                maxi1 = max(maxi1, curr_streak1);
                        } else {
                                curr_streak1 = 0;
                        }
                }
                
                int maxi2 = 0;
                int curr_streak2 = 0;
                
                for (int i = 0; i < x; i++) {
                        if (v2[i] != 0) {
                                curr_streak2++;
                                maxi2 = max(maxi2, curr_streak2);
                        } else {
                                curr_streak2 = 0;
                        }
                }

                if (maxi1 == maxi2) {
                        cout << "DRAW" << endl;
                } else if (maxi1 > maxi2) {
                        cout << "TARA" << endl;
                } else {
                        cout << "NEEL" << endl;
                }
        }
}