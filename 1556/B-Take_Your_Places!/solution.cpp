#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 void solve() {
 int n;
 cin >> n;
  int best1 = 0, best2 = 0;
 int odd = 0;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  odd += x & 1;
  if (i == n-1)
   break;
  int o1 = (i+1) / 2;
  int o2 = (i + 2) / 2;
  best1 += abs(odd - o1);
  best2 += abs(odd - o2);
 }
 if (odd * 2 + 1 < n || odd * 2 - 1 > n) {
  cout << "-1";
 } else if (odd * 2 + 1 == n) {
  cout << best1;
 } else if (odd * 2 - 1 == n) {
  cout << best2;
 } else
  cout << min(best1, best2);
 cout << "\n";
}
 int main() {
 int CNT = 0;
 if (!CNT)
  cin >> CNT;
 while(CNT--) {
  solve();
 }
}