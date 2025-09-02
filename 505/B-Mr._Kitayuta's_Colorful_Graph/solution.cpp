#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 110;
 vector<pair<int, int> > Edge[N];
 bool mark[N];
 void dfs(int v, int c)
{
 mark[v] = 1;
 for (int i=0; i<Edge[v].size(); i++)
  if (!mark[Edge[v][i].first] && Edge[v][i].second == c)
   dfs(Edge[v][i].first, c);
}
  int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<m; i++)
 {
  int a, b, c;
  cin >> a >> b >> c;
  --a, --b, c--;
   Edge[a].push_back(make_pair(b, c));
  Edge[b].push_back(make_pair(a, c));
 }
  int q;
 cin >> q;
  for (int i=0; i<q; i++)
 {
  int a, b;
  cin >> a >> b;
  a-- , b--;
   int ans = 0;
   for (int j=0; j<m; j++)
  {
   for (int k=0; k<n; k++)
    mark[k] = 0;
    dfs(a, j);
    if (mark[b])
    ans++;
  }
   cout << ans << "\n";
  }
  return 0;
}