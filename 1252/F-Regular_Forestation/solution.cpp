#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 4e3 + 7;
int cnt[N];
vector<int> all, adj[N];
 void dfs(int v, int p)
{
 cnt[v] = 1;
 all.push_back(v);
 for (auto u : adj[v])
  if (u != p)
  {
   dfs(u, v);
   cnt[v] += cnt[u];
  }
}
 vector<int> find_centroids(int v, int p)
{
 vector<int> res;
 all.clear();
 dfs(v, p);
 int n = cnt[v];
 for (auto u : all)
 {
  if (n - cnt[u] > n / 2)
   continue;
  bool ok = true;
  for (auto w : adj[u])
  {
   if (w == p || cnt[w] > cnt[u])
    continue;
   if (cnt[w] > n / 2) {
    ok = false;
    break;
   }
  }
  if (ok)
   res.push_back(u);
 }
 return res;
}
 string to_string(int v, int p, int pp)
{
 vector<string> all;
 for (auto u : adj[v]) {
  if (u == p || u == pp)
   continue;
  all.push_back(to_string(u, v, pp));
 }
 string res = "(";
 sort(all.begin(), all.end());
 for (auto x : all)
  res += x;
 res += ")";
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  vector<int> c = find_centroids(0, -1);
  int best = -1;
 for (auto v : c) {
  int prv = -1;
  bool happy = true;
  for (auto u : adj[v]) {
   vector<int> cc = find_centroids(u, v);
   if (prv != -1)
   {
    bool ok = false;
    for (auto w : cc)
    {
     if (to_string(w, -1, v) == to_string(prv, -1, v))
      ok = true;
    }
    happy &= ok;
   }
   prv = cc[0];
  }
  if (!happy)
   continue;
  if (best == -1 || adj[best].size() < adj[v].size())
   best = v;
 }
 if (best == -1)
  cout << "-1\n";
 else
  cout << adj[best].size() << "\n";
  return 0;
}