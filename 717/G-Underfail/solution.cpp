#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 500 + 7;
const int M = N * N;
const int INF = 1e9 + 7;
 int ec = 0;
int from[M], to[M], cap[M], cost[M], prv[M];
int head[N], dis[N], par[N];
int q[N*N];
bool mark[N];
string s, t;
 void addEdge(int u, int v, int uvcap, int uvcost)
{
 from[ec] = u, to[ec] = v, cap[ec] = uvcap, cost[ec] = uvcost, prv[ec] = head[u], head[u] = ec, ec++;
 from[ec] = v, to[ec] = u, cap[ec] = 0, cost[ec] = -uvcost, prv[ec] = head[v], head[v] = ec, ec++;
}
 int SPFA(int source, int sink)
{
 memset(dis, 63, sizeof dis);
 int h = 0, t = 0;
 q[t++] = source;
 dis[source] = 0;
 mark[source] = true;
 while (h < t)
 {
  int v = q[h++];
  mark[v] = false;
  for (int i=head[v]; i != -1; i = prv[i])
  {
   if (cap[i] && dis[to[i]] > dis[from[i]] + cost[i])
   {
    dis[to[i]] = dis[from[i]] + cost[i];
    par[to[i]] = i;
    if (!mark[to[i]])
     q[t++] = to[i], mark[to[i]] = true;
   }
  }
 }
 if (dis[sink] > INF)
  return 0;
 int res = 0;
 while (sink != source)
 {
  res += cost[par[sink]];
  cap[par[sink]]--, cap[par[sink] ^ 1]++;
  sink = from[par[sink]];
 }
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
 memset(head, -1, sizeof head);
 int n;
 cin >> n >> s;
 for (int i=0; i<n; i++)
  addEdge(i, i+1, INF, 0);
 int k;
 cin >> k;
 for (int i=0; i<k; i++)
 {
  int cc;
  cin >> t >> cc;
  int m = t.size();
  for (int j=0; j+m<=n; j++)
  {
   bool flag = true;
   for (int k=0; k<m; k++)
    if (t[k] != s[j+k])
     flag = false;
   if (flag)
    addEdge(j, j+m, 1, -cc);
  }
 }
 int x;
 cin >> x;
 int res = 0;
 while (x--)
  res -= SPFA(0, n);
 cout << res << "\n";
}