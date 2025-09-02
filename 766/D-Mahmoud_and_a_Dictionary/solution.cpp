#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 typedef pair<int, bool> pib;
 #define F first
#define S second
 pib par[N];
unordered_map<string, int> mp;
 pib root(int v)
{
 if (par[v].F == -1)
  return {v, 0};
 pib res = root(par[v].F);
 res.second ^= par[v].S;
 return par[v] = res;
}
 int merge(int v, int u, int r)
{
 pib a = root(v);
 pib b = root(u);
 if (a.F == b.F)
 {
  if (a.S == b.S)
   return 0;
  else
   return 1;
 }
 par[a.F] = {b.F, a.S ^ b.S ^ r};
 return -1;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 int n, m, q;
 cin >> n >> m >> q;
 for (int i=0; i<n; i++)
 {
  string s; cin >> s;
  mp[s] = i; 
  par[i] = {-1, 0};
 }
 for (int i=0; i<m; i++)
 {
  int x;
  string s, t;
  cin >> x >> s >> t;
  x--;
  int a = mp[s];
  int b = mp[t];
  int res = merge(a, b, x);
  if (res != -1 && res != x)
   cout << "NO\n";
  else
   cout << "YES\n";
 }
 for (int i=0; i<q; i++)
 {
  string s, t;
  cin >> s >> t;
  pib a = root(mp[s]);
  pib b = root(mp[t]);
  if (a.F != b.F)
   cout << "3\n";
  else if (a.S != b.S)
   cout << "2\n";
  else 
   cout << "1\n";
 }
 return 0;
}