#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e2 + 7;
 int main() {
 int t;
 cin >> t;
 while (t--)
 {
  int n;
  cin >> n;
  int sum = 0;
  int mx = 0;
  for (int i=0; i<n; i++)
  {
   int x;
   cin >> x;
   mx = max(mx, x);
   sum += x;
  }
  if (mx * 2 > sum)
   cout << "T";
  else if (sum % 2 == 0)
   cout << "HL";
  else
   cout << "T";
  cout << "\n";
 }
 }