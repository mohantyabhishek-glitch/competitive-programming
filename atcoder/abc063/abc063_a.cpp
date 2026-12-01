// Problem: A - Restricted
// Platform: atcoder
// Contest: abc063
// Language: C++23 (GCC 15.2.0)
// Verdict: AC
// URL: https://atcoder.jp/contests/abc063/submissions/81219702
// Solved on: 2026-12-01T17:17:22.636Z

#include<bits/stdc++.h>
using namespace std;
 
 void solve(){
     int a, b;
     cin >> a >> b;
     int sumInt = a + b;
     if(sumInt >= 10){
         cout << "error" << '\n';
     } else{
         cout << sumInt << '\n';
     }
 }
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
  return 0;
}