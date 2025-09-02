#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int MOD = 1e9 + 7;
 bool mark[N];
ll num[N], cnt, com;
vector<pair<int, ll> >adj[N];
ll to_root[N];
int d[N];
int ver[N];
 void dfs(int v, int p)
{
 ver[com++] = v;
 mark[v] = true;
 for (auto x : adj[v])
 {
  int u = x.first;
  ll w = x.second;
  if (!mark[u])
  {
   to_root[u] = to_root[v] ^ w;
   d[u] = d[v] + 1;
   dfs(u, v);
  }
  else if (u != p && d[u] < d[v])
  {
   num[cnt++] = to_root[u] ^ to_root[v] ^ w;
  }
 }
}
  ll check_bit(ll N,int POS)
{
 return (N & (1LL<<POS));
}
 ll gaussian_elimination()
{
 int n=cnt;
 sort(num, num+n);
 reverse(num, num+n);
 int ind=0;
 for(int bit=61; bit>=0;bit--)
 {
  int x=ind;
  while(x<n&&check_bit(num[x],bit)==0)
   x++;
  if(x==n)
   continue;
  swap(num[ind],num[x]);
  for(int j=0;j<n;j++)
  {
   if(j!=ind&&check_bit(num[j],bit))
    num[j]^=num[ind];
  }
  ind++;
 }
 ll all = 0;
 for (int i=0; i<n; i++)
  all |= num[i];
 ll res = 0;
 for(int i=0;i<n;i++)
  if (num[i])
   res++;
 ll cof = 1;
 for (int i=1; i<res; i++)
  cof = 2LL * cof % MOD;
 ll ans = 0;
 for (int j=0; j<62; j++)
 {
  ll c1 = 0, c0 = 0;
  for (int i=0; i<com; i++)
   if ((to_root[ver[i]] >> j) & 1)
    c1++;
   else
    c0++;
  ans = (ans + (1LL << j) % MOD * (((all >> j) & 1) ? 1 : (res ? 2 : 1)) % MOD * cof % MOD * c1 % MOD * c0 % MOD) % MOD;
  c1 = c1 * (c1 - 1) / 2 % MOD;
  c0 = c0 * (c0 - 1) / 2 % MOD;
  ans = (ans + (1LL << j) % MOD * (((all >> j) & 1) ? 1 : 0) % MOD * cof % MOD * c1 % MOD) % MOD;
  ans = (ans + (1LL << j) % MOD * (((all >> j) & 1) ? 1 : 0) % MOD * cof % MOD * c0 % MOD) % MOD;
 }
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  ll w;
  cin >> u >> v >> w;
  u--, v--;
  adj[v].push_back({u, w});
  adj[u].push_back({v, w});
 }
  ll ans = 0;
 for (int i=0; i<n; i++)
  if (!mark[i])
  {
   cnt = 0;
   com = 0;
   dfs(i, -1);
   ans = (ans + gaussian_elimination()) % MOD;
  }
 cout << ans << "\n";
 return 0;
}