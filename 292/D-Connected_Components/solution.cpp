#include <bits/stdc++.h>
 using namespace std;
 const int N = 500 + 7;
const int M = 10000 + 7;
 int pre[M][N], suf[M][N], p[N];
int a[M], b[M];
 int root(int v, int* par)
{
 return par[v] == v ? v : par[v] = root(par[v], par);
}
 bool merge(int v, int u, int* par)
{
 v = root(v, par);
 u = root(u, par);
  if (v == u)
  return false;
  par[v] = u;
 return true;
}
 int main()
{
 int n, m;
 cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  cin >> a[i] >> b[i];
  a[i]--, b[i]--;
 }
  for (int i=0; i<n; i++)
  pre[0][i] = suf[m][i] = i;
  for (int i=0; i<m; i++)
 {
  for (int j=0; j<n; j++)
   pre[i+1][j] = pre[i][j];
  merge(a[i], b[i], pre[i+1]);
 }
  for (int i=m-1; i>=0; i--)
 {
  for (int j=0; j<n; j++)
   suf[i][j] = suf[i+1][j];
  merge(a[i], b[i], suf[i]);
 }
  int k;
 cin >> k;
  while (k--)
 {
  int l, r;
  cin >> l >> r;
  l--;
   for (int i=0; i<n; i++)
   p[i] = i;
   int cnt = n;
  for (int i=0; i<n; i++)
   cnt -= merge(i, root(i, pre[l]), p);
  for (int i=0; i<n; i++)
   cnt -= merge(i, root(i, suf[r]), p);
   cout << cnt << "\n";
 }
 return 0;
}