#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SS = 4 * N;
 set<pair<int,int> > st[SS];
int cnt = 0;
int q[N], p[N];
vector<int> cc;
int a[N], b[N], c[N], d[N];
int ans[N];
vector<int> path;
 void modif(int ind, pair<int, int> val, bool t, int s = 0, int e = cc.size(), int v = 1)
{
 if (ind < s || ind >= e)
  return;
 if (t)
  st[v].insert(val);
 else
  st[v].erase(st[v].find(val));
 if (e - s == 1)
  return;
 int mid = (s + e) / 2;
 modif(ind, val, t, s, mid, 2 * v);
 modif(ind, val, t, mid, e, 2 * v + 1);
}
 void get(int l, int r, int y, int val, int s = 0, int e = cc.size(), int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  auto it = st[v].begin();
  while (it != st[v].end() && it->first <= y)
  {
   p[cnt] = val;
   ans[it->second] = val;
   q[cnt++] = it->second;
   it++;
  }
  return;
 }
 int mid = (s + e) / 2;
 get(l, r, y, val, s, mid, 2 * v);
 get(l, r, y, val, mid, e, 2 * v + 1);
}
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i] >> b[i] >> c[i] >> d[i];
  cc.push_back(a[i]);
 }
 sort(cc.begin(), cc.end());
 cc.resize(unique(cc.begin(), cc.end()) - cc.begin());
 for (int i=0; i<n; i++)
 {
  int ind = lower_bound(cc.begin(), cc.end(), a[i]) - cc.begin();
  modif(ind, make_pair(b[i], i), 1);
 }
 memset(ans, -1, sizeof ans);
 p[cnt] = 0;
 q[cnt++] = N-1;
 int pos = 0;
 while (pos < cnt)
 {
  int x = c[q[pos]];
  int y = d[q[pos]];
  int ind = upper_bound(cc.begin(), cc.end(), x) - cc.begin();
  int tmp = cnt;
  get(0, ind, y, q[pos]);
  pos++;
  for (int i=tmp; i<cnt; i++)
  {
   int ind = lower_bound(cc.begin(), cc.end(), a[q[i]]) - cc.begin();
   modif(ind, make_pair(b[q[i]], q[i]), 0);
  }
 }
 if (ans[n-1] == -1)
 {
  cout << -1 << "\n";
  return 0;
 }
 int ind = n-1;
 while (ind != N-1)
 {
  path.push_back(ind);
  ind = ans[ind];
 }
 cout << path.size() << "\n";
 for (int i=path.size()-1; i>=0; i--)
  cout << path[i] + 1 << " " ;
 cout << "\n";
 return 0;
}