#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 #define int long long
 const int N = 50 + 7;
const int M = 500 + 7;
const int MOD = 1e9 + 7;
const int INF = 1e9 + 7;
 int u[M], v[M], c[M];
int from[2 * M], to[2 * M], cap[2 * M], prv[2 * M];
int head[N], ecnt;
int n, m, x;
 void add_edge(int u, int v, int uv, int vu = 0)
{
 from[ecnt] = u, to[ecnt] = v, cap[ecnt] = uv, prv[ecnt] = head[u]; head[u] = ecnt++;
 from[ecnt] = v, to[ecnt] = u, cap[ecnt] = vu, prv[ecnt] = head[v]; head[v] = ecnt++;
}
 int q[N], d[N];
bool bfs(int source, int sink)
{
 memset(d, 63, sizeof d);
 d[source] = 0;
 int h = 0, t = 0;
 q[t++] = source;
 while (h < t)
 {
  int v = q[h++];
  for (int i = head[v]; i != -1; i = prv[i])
   if (cap[i] && d[to[i]] > d[v] + 1)
   {
    d[to[i]] = d[v] + 1;
    q[t++] = to[i];
   }
 }
 return (d[sink] < INF);
}
 int ptr[N];
int dfs(int v, int sink, int f = INF)
{
 if (v == sink)
  return f;
 int ans = 0;
 for (; ptr[v] != -1; ptr[v] = prv[ptr[v]])
  if (d[v] + 1 == d[to[ptr[v]]])
  {
   int x = dfs(to[ptr[v]], sink, min(f, cap[ptr[v]]));
   cap[ptr[v]] -= x;
   cap[ptr[v] ^ 1] += x;
   ans += x;
   f -= x;
   if (f == 0)
    break;
  }
 return ans;
}
int max_flow(int source, int sink)
{
 int ans = 0;
 while (ans < x && bfs(source, sink))
 {
  memcpy(ptr, head, sizeof head);
  ans += dfs(source, sink);
 }
 return ans;
}
 main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m >> x;
 for (int i=0; i<m; i++)
 {
  cin >> u[i] >> v[i] >> c[i];
  u[i]--, v[i]--;
 }
 long double l = 0, r = 1e15 + 7;
 for (int i=0; i<300; i++)
 {
  memset(head, -1, sizeof head);
  ecnt = 0; 
  long double mid = (l + r) / 2;
  for (int i = 0; i < m; i++)
   add_edge(u[i], v[i], (int)(1.0 * c[i] / mid));
  if (max_flow(0, n - 1) >= x)
   l = mid;
  else
   r = mid;
 }
 cout << setprecision(15) << fixed << l * x << "\n";
 return 0;
}