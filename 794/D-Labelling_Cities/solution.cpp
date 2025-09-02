#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e5 + 7;
const int MX = 1000 + 7;
 vector<int> adj[N];
int p[N];
int h, t;
int dis[N];
vector<int> all[N];
 void bfs(int s)
{
 h = 0, t = 0;
 memset(dis, 63, sizeof dis);
 dis[s] = 0;
 p[t++] = s;
 while (h < t)
 {
  int v = p[h++];
  for (auto u : adj[v])
   if (dis[u] > dis[v] + 1)
   {
    dis[u] = dis[v] + 1;
    p[t++] = u;
   }
 }
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 while (m--)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  bfs(0);
 int s = 0;
 for (int i=0; i<n; i++)
  if (dis[i] > dis[s] || (dis[i] == dis[s] && adj[i].size() < adj[s].size()))
   s = i;
 bfs(s);
 for (int i=0; i<n; i++)
  if (dis[i] == 1)
  {
   bool found = false;
   for (auto u : adj[i])
    if (dis[u] > 1)
     found = true;
   if (!found)
    dis[i] = 0;
  }
 for (int i=0; i<n; i++)
  all[dis[i]].push_back(i);
 for (int i=0; i<n; i++)
 {
  int deg = (i > 0 ? (int)all[i-1].size() : 0) + (int)all[i+1].size() + (int)all[i].size() - 1;
  for (auto v : all[i])
  {
   if ((int)(adj[v].size()) != deg)
   {
    cout << "NO\n";
    return 0;
   }
   for (auto u : adj[v])
    if (abs(dis[v] - dis[u]) > 1)
    {
     cout << "NO\n";
     return 0;
    }
  }
 }
 cout << "YES\n";
 for (int i=0; i<n; i++)
  cout << dis[i] + 1 << " ";
 cout << "\n";
  return 0;
}