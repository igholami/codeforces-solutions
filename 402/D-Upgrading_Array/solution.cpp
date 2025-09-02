#include <algorithm>
#include <cmath>
#include <iostream>
#include <set>
 using namespace std;
 const int N = 55 * 1000 + 100;
 int a[N];
int g[N];
set<int> bad;
 int gcd(int a, int b)
{
 if (b > a)
  swap(a, b);
 return b==0?a:gcd(b, a%b);
}
 int func(int a)
{
 int cnt = 0;
 for (int i = 2; i * i <= a; i++)
  while (a % i == 0)
  {
   cnt += (bad.find(i) != bad.end()) * (-2) + 1;
   a /= i;
  }
 if (a != 1)
  cnt += (bad.find(a) != bad.end()) * (-2) + 1;
  return cnt;
}
 int main()
{
 ios :: sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
  int GCD = 0;
 for (int i=0; i<n; i++) 
 {
  cin >> a[i];
  GCD = gcd(GCD, a[i]);
  g[i] = GCD;
 }
  for (int i=0; i<m; i++)
 {
  int t;
  cin >> t;
  bad.insert(t);
 }
  int used = 1;
  for (int i=n-1; i>=0; i--)
 {
  if (func(g[i] / used) < 0)
   used = g[i];
  //cout << used << " ";
  a[i] /= used;
 }
  int ans = 0;
  for (int i=0; i<n; i++)
 {
  //cout << a[i] << " " << func(a[i]) << '\n';
  ans += func(a[i]);
 }
  cout << ans;
}