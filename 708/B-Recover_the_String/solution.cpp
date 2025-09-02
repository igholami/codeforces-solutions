#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 ll find(ll a)
{
 int ans = -1;
 for (ll i=1; i<N; i++)
  if (i * (i-1) == 2 * a)
  {
   ans = i;
   break;
  }
 return ans;
}
 ll a, x, y, b;
bool solve(int a, int b)
{
 ll t = a * b;
 if (a == -1 || b == -1 || t != x + y)
  return false;
  if (b == 0)
 {
  for (int i=0; i<a; i++)
   cout << 0;
  cout << "\n";
  return true;
 }
 ll lst = (t - x) / b;
 ll res = (t - x) % b;
 for (int i=0; i<a - lst - 1; i++)
  cout << 0;
 for (int i=0; i<res; i++)
  cout << 1;
 if (a-lst > 0)
  cout << 0;
 for (int i=0; i<b - res; i++)
  cout << 1;
 for (int i=0; i<lst; i++)
  cout << 0;
 cout << "\n";
 return true;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> a >> x >> y >> b;
  if (a == 0 && b == 0)
 {
  if (solve(0, 1))
   return 0;
  else if (solve(1, 0))
   return 0;
  else if (solve(1, 1))
   return 0;
  else
   cout << "Impossible\n";
  return 0;
 }
 if (a == 0)
 {
  if (solve(0, find(b)))
   return 0;
  else if (solve(1, find(b)))
   return 0;
  else
   cout << "Impossible\n";
  return 0;
 }
 if (b == 0)
 {
  if (solve(find(a), 0))
   return 0;
  else if (solve(find(a), 1))
   return 0;
  else
   cout << "Impossible\n";
  return 0;
 }
 if (solve(find(a), find(b)))
  return 0;
 else
  cout << "Impossible\n";
 return 0;
}