#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int M = 1e5 + 7;
const int X = 100 + 7;
const int INF = 1e9 + 7;
 int ecnt = 0;
int from[M], to[M], cap[M], prv[M];
int head[N], ptr[N];
int d[N], q[N];
vector<int> y[X], z[X];
 void addEdge(int v, int u, int vu, int uv = 0)
{
 from[ecnt] = v, to[ecnt] = u, cap[ecnt] = vu, prv[ecnt] = head[v], head[v] = ecnt++;
 from[ecnt] = u, to[ecnt] = v, cap[ecnt] = uv, prv[ecnt] = head[u], head[u] = ecnt++;
}
 bool bfs(int source, int sink)
{
 memset(d, 63, sizeof d);
 d[source] = 0;
 int h = 0, t = 0;
 q[t++] = source;
 while (h < t)
 {
  int v = q[h++];
  for (int i=head[v]; i != -1; i = prv[i])
   if (cap[i] && d[to[i]] > d[v] + 1)
   {
    d[to[i]] = d[v] + 1;
    q[t++] = to[i];
   }
 }
 return d[sink] < INF;
}
 int dfs(int v, int sink, int f = INF)
{
 if (v == sink)
  return f;
 int out = 0;
 for (; ptr[v] != -1; ptr[v] = prv[ptr[v]])
  if (d[to[ptr[v]]] == d[v] + 1)
  {
   int x = dfs(to[ptr[v]], sink, min(f, cap[ptr[v]]));
   cap[ptr[v]] -= x;
   cap[ptr[v] ^ 1] += x;
   out += x;
   f -= x;
   if (f == 0)
    break;
  }
 return out;
}
 int maxFlow(int source, int sink)
{
 int res = 0;
 while (bfs(source, sink))
 {
  memcpy(ptr, head, sizeof head);
  res += dfs(source, sink);
 }
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  int q;
 cin >> q;
 while (q--)
 {
  ecnt = 0;
  memset(head, -1, sizeof head);
  int source = N-1;
  int sink = N-2;
  int n, m, w;
  cin >> n >> m >> w;
  for (int i=0; i<n; i++)
  {
   y[i].clear();
   int k;
   cin >> k;
   while (k--)
   {
    int x;
    cin >> x;
    x--;
    y[i].push_back(x);
   }
  }
  for (int i=0; i<n; i++)
  {
   z[i].clear();
   int k;
   cin >> k;
   while (k--)
   {
    int x;
    cin >> x;
    x--;
    z[i].push_back(x);
   }
  }
  for (int i=0; i<n; i++)
   for (auto x : y[i])
    for (auto y : z[i])
     addEdge(i, n + m + x*w + y, 1);
  for (int i=0; i<m; i++)
  {
   int k;
   cin >> k;
   while (k--)
   {
    int x;
    cin >> x;
    x--;
    addEdge(n + m + i*w + x, n + i, 1);
   }
  }
  for (int i=0; i<n; i++)
   addEdge(source, i, 1);
  for (int i=0; i<m; i++)
   addEdge(n + i, sink, 1);
  cout << maxFlow(source, sink) << "\n";
 }
  return 0;
}