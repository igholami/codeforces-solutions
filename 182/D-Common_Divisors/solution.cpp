#include <bits/stdc++.h>
using namespace std;
string s, t;
bool check(int a, int n, int m)
{
 for (int i=0; i<n; i++)
  if (s[i % a] != s[i])
   return false;
 for (int i=0; i<m; i++)
  if (s[i % a] != t[i])
   return false;
 return true;
}
int main()
{
 cin >> s >> t;
 int n = s.length(), m = t.length(), t = __gcd(n, m), ans = 0;
 for (int i=1; i*i <= t; i++)
  if (t % i == 0)
  {
   if (check(i, n, m))
    ans++;
   if (t / i != i && check(t / i, n, m))
    ans++;
  }
 cout << ans << "\n";
}