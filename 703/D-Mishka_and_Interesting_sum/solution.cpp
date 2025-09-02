#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 int a[N];
int com[N];
vector<pair<int, int> > q[N];
int ans[N];
int fen[N];
int px[N];
vector<int> pos[N];
int pnt[N];
 void add(int p, int val)
{
 for (p++; p < N; p += p & -p)
  fen[p] ^= val;
}
int get(int p)
{
 int res = 0;
 for (; p; p -= p & -p)
  res ^= fen[p];
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  com[i] = a[i];
  px[i+1] = px[i] ^ a[i];
 }
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  int l, r;
  cin >> l >> r;
  l--;
  q[l].push_back({r, i});
 }
 sort(com, com+n);
 int cnt = unique(com, com+n) - com;
 for (int i=0; i<n; i++)
 {
  a[i] = lower_bound(com, com+cnt, a[i]) - com;
  pos[a[i]].push_back(i);
 }
 for (int i=0; i<cnt; i++)
  add(pos[i][0], com[i]);
 for (int i=0; i<n; i++)
 {
  for (auto u : q[i])
   ans[u.second] = get(u.first) ^ (px[u.first] ^ px[i]);
  add(i, com[a[i]]);
  if (pnt[a[i]] + 1 < (int)pos[a[i]].size())
   add(pos[a[i]][++pnt[a[i]]], com[a[i]]);
 }
 for (int i=0; i<m; i++)
  cout << ans[i] << "\n";
 return 0;
}