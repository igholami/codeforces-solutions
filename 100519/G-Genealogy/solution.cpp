#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int par[N], ind[N];
set<pair<int, int> > st;
int mx[N];
string s[N], t[N], p[N], tmp;
map<pair<string, string>, int> mp;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> s[i] >> t[i] >> tmp >> tmp >> p[i];
  mp[make_pair(t[i], s[i])] = i;
 }
 memset(par, -1, sizeof par);
  for (int i=0; i<n; i++)
  if (mp.count(make_pair(p[i], s[i])))
  {
   par[i] = mp[make_pair(p[i], s[i])];
   ind[par[i]]++;
  }
  for (int i=0; i<n; i++)
 {
  mx[i] = 1;
  st.insert(make_pair(ind[i], i));
 }
  while (!st.empty() && st.begin()->first == 0)
 {
  int v = st.begin()->second;
  st.erase(st.begin());
  if (par[v] != -1)
  {
   int u = par[v];
   mx[u] = max(mx[u], mx[v] + 1);
   st.erase(make_pair(ind[u], u));
   ind[u]--;
   st.insert(make_pair(ind[u], u));
  }
 }
  while (!st.empty())
 {
  int u = st.begin()->second;
  int v = par[u];
  int cnt = 0;
  while (v != u)
  {
   cnt++;
   v = par[v];
  }
  mx[u] += cnt;
  st.erase(make_pair(ind[u], u));
  v = par[u];
  while (v != u)
  {
   mx[v] += cnt;
   st.erase(make_pair(ind[v], v));
   v = par[v];
  }
 }
  int ans = 0;
  for (int i=0; i<n; i++)
  ans = max(ans, mx[i]);
  cout << ans << "\n";
 return 0;
}