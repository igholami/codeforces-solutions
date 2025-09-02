#include <bits/stdc++.h>
 using namespace std;
 const int N = 3e3 + 7;
 int par[N];
int a[N], b[N], l[N], r[N];
vector<int> t;
int n, m;
 int root(int v)
{
 return par[v] == v ? v : par[v] = root(par[v]);
}
 void merge(int v, int u)
{
 v = root(v);
 u = root(u);
  if (v == u)
  return;
  par[v] = u;
}
 bool valid(int mid)
{
 for (int i=0; i<t.size(); i++)
 {
  for (int j=0; j<n; j++)
   par[j] = j;
   for (int j=0; j<m; j++)
   if (t[i] >= l[j] && t[i] + mid - 1 <= r[j])
    merge(a[j], b[j]);
   if (root(0) == root(n-1))
   return true;
 }
 return false;
}
 int main()
{
 cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  cin >> a[i] >> b[i] >> l[i] >> r[i];
  a[i]--, b[i]--;
  t.push_back(l[i]);
  t.push_back(r[i]);
 }
  int l = 0, r = 1e6 + 7;
  while (r - l > 1)
 {
  int mid = (r + l) / 2;
  if (valid(mid))
   l = mid;
  else
   r = mid;
 }
  if (l == 0)
  cout << "Nice work, Dima!\n";
 else
  cout << l << "\n";
 return 0;
}