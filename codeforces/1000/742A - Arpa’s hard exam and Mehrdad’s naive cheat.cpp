#include<bits/stdc++.h>
using namespace std;
 

int main() {
  long long base = 8;
  long long power;
  cin >> power;
  long long ans = 1;
  long long MOD = 10;
  while(power>0){
      if(power%2==1){
          ans = (ans * base ) % MOD;
      }
      base = (base * base ) % MOD;
      power = power / 2;
  }
  cout << ans%10 << endl;
  return 0;
}