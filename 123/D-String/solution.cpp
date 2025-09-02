#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int LG = 20;
 #define rank df1
#define X first
#define Y second
 int rank[LG][N];
int n;
string s;
pair<pair<int, int>, int> tmp[N];
pair<int, int> e[N];
int par[N];
ll ans;
 int root(int v)
{
 return par[v] < 0 ? v : par[v] = root(par[v]);
}
 void merge(int v, int u, int val)
{
 v = root(v);
 u = root(u);
 ans += 1LL * -par[v] * -par[u] * val;
 par[u] += par[v];
 par[v] = u;
}
   int lcp(int x, int y)
{
 if (x == y)
  return n - x;
 int ans = 0;
 for (int i=LG-1; i>=0; i--)
  if (rank[i][x] == rank[i][y])
  {
   x += 1 << i;
   y += 1 << i;
   ans |= 1 << i;
  }
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
 n = s.length();
  for (int i = 0; i < n; i++)
  rank[0][i] = s[i];
 for (int i = 1; i < LG; i++)
 {
  for (int j = 0; j < n; j++)
   if (j + (1 << (i - 1)) < n)
    tmp[j] = {{rank[i-1][j], rank[i-1][j + (1 << (i - 1))]}, j};
   else
    tmp[j] = {{rank[i-1][j], -1}, j};
  sort(tmp, tmp + n);
  for (int j = 0; j < n; j++)
   if (j != 0 && tmp[j].X == tmp[j-1].X)
    rank[i][tmp[j].Y] = rank[i][tmp[j-1].Y];
   else
    rank[i][tmp[j].Y] = j+1;
 }
 memset(par, -1, sizeof par);
 for (int i=0; i+1<n; i++)
  e[i] = {lcp(tmp[i].Y, tmp[i+1].Y), i};
 sort(e, e+n-1);
 reverse(e, e+n-1);
 for (int i=0; i+1<n; i++)
  merge(e[i].Y, e[i].Y+1, e[i].X); 
 cout << ans + 1LL * n * (n+1) / 2 << "\n";
 return 0;
}