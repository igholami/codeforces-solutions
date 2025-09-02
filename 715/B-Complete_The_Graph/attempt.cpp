#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 vector<int> adj[N];
int from[N], to[N], w[N];
int pos[N];
int n, m, s, t, L;
ll dis[2][N];
set<pair<ll, int> > st;
int q[N], cnt;
bool bad[N];
 void dijk(int s, int x)
{
 st.insert({0LL, s});
 dis[x][s] = 0;
 cnt = 0;
 while (!st.empty())
 {
  int v = st.begin()->second;
  st.erase(st.begin());
  q[cnt++] = v;
  for (auto i : adj[v])
  {
   if (w[i] == 0)
    continue;
   int u = from[i] ^ to[i] ^ v;
   if (dis[x][u] > dis[x][v] + w[i])
   {
    st.erase({dis[x][u], u});
    dis[x][u] = dis[x][v] + w[i];
    st.insert({dis[x][u], u});
   }
  }
 }
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m >> L >> s >> t;
 for (int i=0; i<m; i++)
 {
  cin >> from[i] >> to[i] >> w[i];
  adj[from[i]].push_back(i);
  adj[to[i]].push_back(i);
 }
 memset(dis, 31, sizeof dis);
 dijk(s, 0);
 if (dis[0][t] < L)
 {
  cout << "NO\n";
  return 0;
 }
 for (int i=0; i<m; i++)
  if (w[i] == 0)
   w[i] = 1, bad[i] = 1;
 memset(dis, 63, sizeof dis);
 dijk(t, 1);
 dijk(s, 0);
 if (dis[0][t] > L)
 {
  cout << "NO\n";
  return 0;
 }
 for (int i=0; i<n; i++)
  pos[q[i]] = i;
 int most = 0, done = 0;
 for (int i=0; i<n; i++)
 {
  int v = q[i];
  int nxt = 0, last = -1, cnt = 0;
  for (auto ind : adj[v])
  {
   int u = from[ind] ^ to[ind] ^ v;
   if (dis[0][v] + w[ind] + dis[1][u] == dis[0][t])
   {
    cnt++;
    last = ind;
    nxt = max(nxt, pos[u]);
   }
   else if (bad[ind] && pos[u] > i)
    bad[ind] = 0, w[ind] = 1e9 + 7;
  }
  if (most <= i && cnt == 1 && bad[last] && !done)
   done = 1, w[last] += L - dis[0][t];
  most = max(nxt, most);
 }
 if (done)
 {
  cout << "YES\n";
  for (int i=0; i<m; i++)
   cout << from[i] << " " << to[i] << " " << w[i] << "\n";
  return 0;
 }
 int lst = -1;
 int v = s;
 while (v != t)
 {
  for (auto ind : adj[v])
  {
   int u = from[ind] ^ to[ind] ^ v;
   if (dis[0][v] + w[ind] + dis[1][u] == dis[0][t])
   {
    v = u;
    if (bad[ind])
     bad[ind] = 0, lst = ind;
    break;
   }
  }
 }
 if (lst != -1)
  w[lst] += L - dis[0][t];
 for (int i=0; i<m; i++)
  if (bad[i])
   w[i] = 1e9 + 7;
 cout << "YES\n";
 for (int i=0; i<m; i++)
  cout << from[i] << " " << to[i] << " " << w[i] << "\n";
 return 0;
}