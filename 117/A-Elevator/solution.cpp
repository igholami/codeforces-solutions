#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int a2b(int i, int j, bool dir)
{
 }
 int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  int s, f, t;
  cin >> s >> f >> t;
  s--, f--;
  int tt = t;
  t %= 2 * m - 2;
  int ans = 0;
  if (t < m)
  {
   if (s < t)
   {
    ans += m - 1 - t + m - 1 - s;
    if (f > s)
     ans += s + f;
    else
     ans += s - f;
   }
   else
   {
    ans += s - t;
    if (f < s)
     ans += m - 1 - s + m - 1 - f;
    else 
     ans += f - s;
   }
  }
  else
  {
   t = 2*m - 2 - t;
   if (s > t)
   {
    ans += t + s;
    if (f < s)
     ans += m - 1 - s + m - 1 - f;
    else
     ans += f - s;
   }
   else
   {
    ans += t - s;
    if (f > s)
     ans += s + f;
    else 
     ans += s - f;
   }
  }
  cout << (f == s ? tt : tt + ans) << "\n";
 }
 return 0;
}