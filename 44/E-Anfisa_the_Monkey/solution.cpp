#include <bits/stdc++.h>
using namespace std;
string s;
int main()
{
 ios::sync_with_stdio(false);
 int k, a, b;
 cin >> k >> a >> b;
 cin >> s;
 int n = s.length();
 if (a > n / k || b < (n + k - 1) / k)
 {
  cout << "No solution\n";
  return 0;
 }
 int p = 0;
 for (int i=0; i<k; i++)
 {
  for (int j=0; j<n/k + (i < n % k); j++)
   cout << s[p++];
  cout << "\n";
 }
 return 0;
}