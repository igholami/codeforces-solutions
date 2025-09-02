#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 3e5 + 7;
 int cnt[N];
vector<int> adj[N];
vector<pair<int, int> > vec[N];
int ind[N];
int cen[N];
int used = 0;
 bool cmp(int v, int u)
{
 return cnt[v] > cnt[u];
}
 void dfs(int v)
{
 cnt[v] = 1;
 for (auto u : adj[v])
 {
  dfs(u);
  cnt[v] += cnt[u];
 }
 sort(adj[v].begin(), adj[v].end(), cmp);
 if (adj[v].empty())
  ind[v] = used++;
 else
  ind[v] = ind[adj[v][0]];
 vec[ind[v]].push_back({cnt[v], v}); 
 int pos  = lower_bound(vec[ind[v]].begin(), vec[ind[v]].end(), make_pair(cnt[v] / 2 + 1, 0)) - vec[ind[v]].begin();
 cen[v] = vec[ind[v]][pos].second;
}
  int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=1; i<n; i++)
 {
  int p;
  cin >> p;
  adj[--p].push_back(i);
 }
 dfs(0);
 for (int i=0; i<m; i++)
 {
  int v;
  cin >> v;
  v--;
  cout << cen[v] + 1 << "\n";
 }
 return 0;
}