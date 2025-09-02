#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 6e5 + 7;
 ll sum[N];
int ind[N];
ll u[N], v[N], w[N];
 bool cmp(int x, int y)
{
 return sum[x] < sum[y];
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v, w;
  cin >> u >> v >> w;
  u--, v--;
  sum[v] += w;
  sum[u] -= w;
 }
 for (int i=0; i<n; i++)
  ind[i] = i;
 sort(ind, ind+n, cmp);
  int cnt = 0;
 int p = 0, q = n-1;
 while (p < q) {
  int i = ind[p];
  int j = ind[q];
  ll move = min(-sum[i], sum[j]);
  if (move > 0)
  {
   v[cnt] = i;
   u[cnt] = j;
   w[cnt] = move;
   cnt++;
  }
  sum[i] += move;
  sum[j] -= move;
  if (sum[i] == 0)
   p++;
  if (sum[j] == 0)
   q--;
 }
 cout << cnt << "\n";
 for (int i=0; i<cnt; i++)
  cout << v[i]+1 << " " << u[i]+1 << " " << w[i] << "\n";
 return 0;
}