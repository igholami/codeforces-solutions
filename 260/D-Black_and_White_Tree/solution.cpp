#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 int c[N], s[N];
set<pair<int, int> > st[2];
int x[2];
 void doJob()
{
 int v = st[0].begin()->second;
 int u = st[1].begin()->second;
 if (s[v] > s[u])
  swap(u, v);
 st[c[v]].erase({s[v], v});
 do
 {
  u = st[1-c[v]].begin()->second;
  cout << u+1 << " " << v+1 << " " << s[v] << "\n";
  st[c[u]].erase({s[u], u});
  s[u] -= s[v];
  v = u;
 }while(s[v] == 0 && st[1-c[v]].size());
 if (s[v] != 0)
  st[c[v]].insert({s[v], v});
}
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> c[i] >> s[i];
  st[c[i]].insert({s[i], i});
  x[c[i]] = i;
 }
 while (st[0].size() && st[1].size())
  doJob();
 for (int i=0; i<2; i++)
  while (st[i].size())
  {
   cout << st[i].begin()->second+1 << " " << x[1-i]+1 << " " << 0 << "\n";
   st[i].erase(st[i].begin());
  }
 return 0;
}