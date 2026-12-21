#include <bits/stdc++.h>
using namespace std;

int main() {
        int x, y, t, d;
        cin >> x >> y >> t >> d;
        if(d + y * t <= x * t ){
                cout << "YES" << endl;
        }else{
                cout << "NO" << endl;
        }
}
