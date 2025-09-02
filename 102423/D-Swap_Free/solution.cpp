//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 const int maxn = 500 + 10;
vector<int> adj[maxn];
int match[maxn];
bool mark[maxn];
int n;
string s[maxn];
 bool is_adj(string &s, string &t) {
 vector<int> tmp;
 for (int i = 0; i < sz(s); i++)
  if (s[i] ^ t[i]) {
   tmp.PB(i);
   if (sz(tmp) > 2)
    return false;
  }
 return true;
}
 bool is_odd(string &s) {
 bool res = 0;
 for (int i = 0; i < sz(s); i++)
  for (int j = 0; j < i; j++)
   res ^= s[i] > s[j];
 return res;
}
 bool dfs(int u) {
 if (mark[u]) return false;
 mark[u] = true;
 for (auto v : adj[u])
  if (!~match[v] or dfs(match[v])) {
   match[u] = v;
   match[v] = u;
   return true;
  }
 return false;
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 memset(match, -1, sizeof match);
 cin >> n;
 for (int i = 0; i < n; i++) {
  cin >> s[i];
  for (int j = 0; j < i; j++)
   if (is_adj(s[i], s[j]))
    adj[i].PB(j), adj[j].PB(i);
 }
 int ans = n;
 for (int i = 0; i < n; i++) if (!~match[i] and is_odd(s[i])) {
  memset(mark, false, sizeof mark);
  ans -= dfs(i);
 }
 cout << ans << endl;
 return 0;
}