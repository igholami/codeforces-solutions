#include <bits/stdc++.h>
using namespace std;
 string s;
int sum(int l, int r)
{
 int ans = 0;
 for (int i=l; i<r; i++)
  if (s[i] != '?')
   ans += s[i] - '0';
 return ans;
}
int sum2(int l, int r)
{
 int ans = 0;
 for (int i=l; i<r; i++)
  if (s[i] == '?')
   ans ++;
 return ans;
}
  int main()
{
 int n;
 cin >> n;
 cin >> s;
 int diff = sum(0, n/2) - sum(n/2, n);
 int d = (sum2(0, n/2) - sum2(n/2, n)) / 2 * 9;
 if (d == 0)
 {
  cout << (diff == 0 ? "Bicarp\n" : "Monocarp\n");
  return 0;
 }
 if (1LL * diff * d >= 0)
 {
  cout << "Monocarp\n";
  return 0;
 }
 diff = abs(diff);
 d = abs(d);
 if (diff == d)
  cout << "Bicarp\n";
 else
  cout << "Monocarp\n";
}