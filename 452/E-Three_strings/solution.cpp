#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
const int N = 3e5 + 7;
const int LG = 20;
 typedef long long ll;
 #define rank df1
 ll ans[N];
int sz[N][3], par[N];
string s1, s2, s3, s;
int rank[LG][N];
int n;
pair<pair<int, int>, int> tmp[N];
pair<int, int> e[N];
 int lcp(int x, int y)
{
 if (x == y)
  return n - x;
 int ans = 0;
 for (int i=LG-1; i>=0 && x < n && y < n; i--)
  if (rank[i][x] == rank[i][y])
  {
   x += 1 << i;
   y += 1 << i;
   ans |= 1 << i;
  }
 //cout << x <<  " " << y << " " << ans << "\n";
 return ans;
}
 int root(int v)
{
 return par[v] == -1 ? v : par[v] = root(par[v]);
}
 void merge(int v, int u, int val)
{
 v = root(v);
 u = root(u);
 ans[val] -= 1LL * sz[v][0] * sz[v][1] * sz[v][2];
 ans[val] -= 1LL * sz[u][0] * sz[u][1] * sz[u][2];
 par[v] = u;
 for (int i=0; i<3; i++)
  sz[u][i] += sz[v][i];
 ans[val] += 1LL * sz[u][0] * sz[u][1] * sz[u][2];
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s1 >> s2 >> s3;
 int t1 = s1.length();
 int t2 = s2.length();
 int t3 = s3.length();
 int t = min(min(t1, t2), t3);
 s = s1 + "#" + s2 + "#" + s3;
 n = s.length();
 for (int i=0; i<n; i++)
  rank[0][i] = s[i];
  for (int i=1; i<LG; i++)
 {
  for (int j=0; j<n; j++)
   if (j + (1 << (i-1)) < n)
    tmp[j] = {{rank[i-1][j], rank[i-1][j + (1 << (i-1))]}, j};
   else
    tmp[j] = {{rank[i-1][j], -1}, j};
  sort(tmp, tmp+n);
  for (int j=0; j<n; j++)
   if (j != 0 && tmp[j].first == tmp[j-1].first)
    rank[i][tmp[j].second] = rank[i][tmp[j-1].second];
   else
    rank[i][tmp[j].second] = j+1;
 }
  memset(par, -1, sizeof par);
 /*cout << s << "\n";
 for (int i=0; i<n; i++)
  cout << tmp[i].second << " ";
 cout << "\n";*/
  for (int i=0; i<n; i++)
 {
  if (s[tmp[i].second] == '#')
   continue;
  if (tmp[i].second < t1)
   sz[i][0] = 1;
  else if (tmp[i].second < t1 + t2 + 1)
   sz[i][1] = 1;
  else
   sz[i][2] = 1;
 }
  for (int i=0; i+1<n; i++)
  e[i] = {lcp(tmp[i].second, tmp[i+1].second), i};
 sort(e, e+n-1);
 reverse(e, e+n-1);
 for (int i=0; i+1<n; i++)
  merge(e[i].second, e[i].second+1, e[i].first);
 for (int i=t; i>1; i--)
  ans[i-1] += ans[i];
 for (int i=1; i<=t; i++)
  cout << ans[i] % MOD << " ";
 cout << "\n";
 return 0;
}