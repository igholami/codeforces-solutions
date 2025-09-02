#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
 vector<pair<int, int> > adj[N];
bool r[N];
vector<int> key[N];
int col[N];
bool flag = true;
 void dfs(int v, int c)
{
 col[v] = c;
 for (auto p : adj[v])
 {
  if (col[p.first] == -1)
   dfs(p.first, c ^ p.second);
  else if (col[p.first] != (c ^ p.second))
    flag = false;
 }
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> r[i];
 for (int i=0; i<m; i++)
 {
  int x;
  cin >> x;
  for (int j=0; j<x; j++)
  {
   int v;
   cin >> v;
   v--;
   key[v].push_back(i);
  }
 }
 for (int i=0; i<n; i++)
 {
  adj[key[i][0]].push_back({key[i][1], 1-r[i]});
  adj[key[i][1]].push_back({key[i][0], 1-r[i]});
 }
 memset(col, -1, sizeof col);
 for (int i=0; i<n; i++)
  if (col[i] == -1)
   dfs(i, 0);
 if (flag)
  cout << "YES\n";
 else
  cout << "NO\n";
 return 0; 
}