#include <iostream>
#include <algorithm>
#include <cmath>
#include <string>
#include <stack>
#include <vector>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e5 + 1000;
 vector<int> Edge[N];
ll child[N];
ll a[N], b[N], d[N];
bool mark[N];
ll par[N];
 ll dfs(int v)
{
 mark[v] = 1;
 ll out = 1;
  for (int i=0; i<Edge[v].size(); i++)
  if (!mark[Edge[v][i]])
  {
   out += dfs(Edge[v][i]);
   par[Edge[v][i]] = v;
  }
 return child[v] = out;
}
 int main()
{
 ios::sync_with_stdio();
  ll n;
 cin >> n;
  for (int i=1; i<n; i++)
 {
  cin >> a[i] >> b[i] >> d[i];
   Edge[a[i]].push_back(b[i]);
  Edge[b[i]].push_back(a[i]);
 }
  child[1] = dfs(1);
  ll sum = 0;
 for (int i=1; i<n; i++)
  if (b[i] == par[a[i]])
   sum += d[i] * child[a[i]] * (n-child[a[i]]);
  else
   sum += d[i] * child[b[i]] * (n-child[b[i]]);
  ll c3 = n * (n-1);
  cout.precision(10);
  int q;
 cin >> q;
 for (int i=0; i<q; i++)
 {
  ll x, l;
  cin >> x >> l;
   if (b[x] == par[a[x]])
   sum -= d[x] * child[a[x]] * (n-child[a[x]]);
  else
   sum -= d[x] * child[b[x]] * (n-child[b[x]]);
   d[x] = l;
   if (b[x] == par[a[x]])
   sum += d[x] * child[a[x]] * (n-child[a[x]]);
  else
   sum += d[x] * child[b[x]] * (n-child[b[x]]);
   cout << fixed << ld(sum*6) / ld(c3) << "\n";
 }
}