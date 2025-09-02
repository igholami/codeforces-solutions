#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double ld;
 const int N = 110;
 ll a[N], b[N], c[N];
ll w[N][N], mod = 1e9 + 7;
set<ll> k;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  cin >> a[i];
  w[0][i] = a[i];
 }
  for (int i=1; i<n; i++)
 {
  for (int j=0; j<m; j++)
  {
   cin >> c[j];
   w[i][j] = c[j];
  }
   set<ll> st1, st2;
   for (int j=0; j<m; j++)
   if (a[j] <= c[j])
    st1.insert(c[j] - a[j]);
   else
    st2.insert(c[j] - a[j]);
   if (st1.size() > 1 || st2.size() > 1)
  {
   cout << "NO\n";
   return 0;
  }
   if (!st1.empty())
   for (int j=0; j<m; j++)
    if (a[j] > c[j])
    {
     k.insert(*st1.begin() + a[j] - c[j]);
    }
 }
  if (k.size() > 1)
 {
  cout << "NO\n";
  return 0;
 }
  if (!k.empty())
 {
  mod = *k.begin();
 }
  for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (mod <= w[i][j])
   {
    cout << "NO\n";
    return 0;
   }
  for (int i=1; i<n; i++)
 {
  int y = w[i][0];
  b[i] = y - a[0] + mod;
  b[i] %= mod;
 }
  cout << "YES\n";
 cout << mod << "\n";
 for (int i=0; i<n; i++)
  cout << b[i] << " ";
 cout << "\n";
 for (int i=0; i<m; i++)
  cout << a[i] << " ";
 cout << "\n";
 }