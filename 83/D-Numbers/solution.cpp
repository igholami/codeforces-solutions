#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 bool prime(ll x)
{
 if (x <= 1)
  return false;
 for (ll i=2; i*i <= x; i++)
  if (x % i == 0)
   return false;
 return true;
}
 int calc(int a, int b)
{
 if (b > a || !prime(b))
  return 0;
 if (1LL * b * b > a)
  return 1;
 a /= b;
 vector<int> p;
 for (int i=2; i<b; i++)
  if (prime(i))
   p.push_back(i);
 int n = p.size();
 if (n <= 20)
 {
  int ans = 0;
  for (int mask = 0; mask < 1 << n; mask++)
  {
   int res = 1;
   ll tmp = 1;
   for (int i=0; i<n; i++)
    if ((mask >> i) & 1)
    {
     res *= -1;
     if (tmp <= a)
      tmp *= p[i];
    }
   ans += res * (a / tmp);
  }
  return ans;
 }
 int ans = 0;
 for (int i=1; i<=a; i++)
 {
  bool ok = true;
  for (auto x : p)
   if (i % x == 0)
   {
    ok = false;
    break;
   }
  if (ok)
   ans++;
 }
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
  int a, b, k;
 cin >> a >> b >> k;
 cout << calc(b, k) - calc(a-1, k) << "\n";
 return 0;
}