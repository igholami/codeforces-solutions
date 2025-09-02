#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 1e3 + 10;
 int par[N];
int a[N], b[N];
int e = 0;
 int root(int v)
{
 return par[v] < 0 ? v : par[v] = root(par[v]);
}
 bool merge(int u, int v)
{
 u = root(u);
 v = root(v);
  if (u == v)
  return false;
  if (-par[u] < -par[v])
  swap(u, v);
  par[u] += par[v];
 par[v] = u;
  return true;
}
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=1; i<=n; i++)
  par[i] = -1;
  for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
   if (!merge(u, v))
  {
   a[e] = u;
   b[e++] = v;
  }
 }
  cout << e << "\n";
  for (int i=1; i<n; i++) 
 {
  if (merge(i, i+1))
  {
   --e;
   cout << a[e] << " " << b[e] << " " << i << " " << i+1 << "\n";
  }
 }
  return 0;
}