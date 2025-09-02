//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long LL;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define sz(x) ((int)(x).size())
#define exp EXP
 const int maxn = 1e5 + 10;
int sz[maxn], siz[1000];
int lst[maxn];
int h[maxn];
vector<string> spl[1000];
int thre, n;
bool exp[maxn];
map<string, int> adj[maxn];
int nw = 1;
 vector<string> split(string &str) {
 string cur;
 vector<string> res;
 for (auto c : str) {
  if (c == '/') {
   if (sz(cur))
    res.PB(cur);
   cur = "";
  }
  else
   cur += c;
 }
 return res;
}
 void add(int sid, int u = 0, int p = -1) {
 vector<string> &file = spl[sid];
 sz[u] += siz[sid];
 lst[u] = sid;
 if (sz(file) == h[u])
  return;
 if (adj[u][file[h[u]]] == 0) {
  h[nw] = h[u] + 1;
  adj[u][file[h[u]]] = nw++;
 }
 add(sid, adj[u][file[h[u]]], u);
}
 bool dfs(int u, int p = -1) {
 bool chexp = false;
 for (auto e : adj[u])
  chexp |= dfs(e.R, u);
 exp[u] = chexp;
 return exp[u] | sz[u] >= thre;
}
 void print(int u) {
 cout << '/';
 for (int i = 0; i < h[u]; i++)
  cout << spl[lst[u]][i] << '/';
}
 void tprint(int u, int p = -1) {
 if (p != -1 and !exp[p])
  return;
 char sgn;
 if (sz(adj[u]) == 0)
  sgn = ' ';
 else if (exp[u])
  sgn = '-';
 else
  sgn = '+';
 cout << sgn << ' ';
 print(u);
 cout << ' ' << sz[u];
 cout << '\n';
 for (auto e : adj[u])
  tprint(e.R, u);
}
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 cin >> n;
 for (int i = 0; i < n; i++) {
  string addr;
  cin >> addr >> siz[i];
  spl[i] = split(addr);
  add(i);
 }
 cin >> thre;
 dfs(0);
 tprint(0);
 return 0;
}