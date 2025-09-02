#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int par[N];
int c[N];
int in[N];
 int root(int v)
{
 return par[v] == -1 ? v : par[v] = root(par[v]);
}
 void merge(int v, int u)
{
 v = root(v);
 u = root(u);
 if (v == u)
  return;
 par[v] = u;
}
 int main()
{
 ios::sync_with_stdio(false);
  int q;
 cin >> q;
 while (q--)
 {
  int n, m;
  cin >> n >> m;
  memset(par, -1, sizeof par);
  memset(in, 0, sizeof in);
  for (int i=0; i<n; i++)
   cin >> c[i];
  ll ans = 0;
  while (m--)
  {
   int a, b;
   cin >> a >> b;
   a--;
   while (a < n && b)
   {
    int need = min(c[a] - in[a], b);
    b -= need;
    in[a] += need;
    if (in[a] == c[a])
    {
     merge(a, a+1);
     a = root(a);
    }
   }
   ans += b;
  }
  cout << ans << "\n";
  for (int i=0; i<n; i++)
  {
   cout << in[i];
   if (i+1 < n)
    cout << " ";
  }
  cout << "\n";
 }
  return 0;
}