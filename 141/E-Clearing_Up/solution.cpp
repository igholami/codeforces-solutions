#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 #define SS second
#define FF first
 struct DSU{
 int par[N];
 DSU ()
 {
  memset(par, -1, sizeof par);
 }
 int root(int v)
 {
  return par[v] == -1 ? v : par[v] = root(par[v]);
 }
 bool merge(int v, int u)
 {
  v = root(v);
  u = root(u);
  if (v == u)
   return false;
  par[v] = u;
  return true;
 }
};
 DSU red, blue;
int u[N], v[N];
char c[N];
bool mark[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  cin >> u[i] >> v[i] >> c[i];
  u[i]--, v[i]--;
 }
 for (int i=0; i<m; i++)
  if (c[i] == 'S')
  blue.merge(u[i], v[i]);
  int cnt = 0;
 for (int i=0; i<m; i++)
  if (c[i] == 'M' && blue.merge(u[i], v[i]))
  {
   mark[i] = 1;
   red.merge(u[i], v[i]);
   cnt++;
  }
 for (int i=0; i < m && cnt < n / 2; i++)
  if (c[i] == 'M' && red.merge(u[i], v[i]))
  {
   mark[i] = 1;
   cnt++;
  }
 if (cnt != n/2 || n % 2 == 0)
 {
  cout << "-1\n";
  return 0;
 }
 for (int i=0; i<m; i++)
  if (c[i] == 'S' && red.merge(u[i], v[i]))
   mark[i] = 1;
 cout << n - 1 << "\n";
 for (int i=0; i<m; i++)
  if (mark[i])
   cout << i+1 << " ";
 cout << "\n";
 return 0;
}