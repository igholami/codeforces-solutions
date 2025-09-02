#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 7;
const int SS = 4 * N;
const int INF = 1e9 + 7;
int t[N], x[N], y[N];
vector<int> vx;
set<int> st[N];
int mx[SS];
int n;
 void fetch(int ind, int val,  int s = 0, int e = vx.size(), int v = 1)
{
 if (ind < s || ind >= e)
  return;
 if (e - s == 1)
 {
  mx[v] = val;
  return;
 }
 int mid = (s + e) / 2;
 fetch(ind, val, s, mid, 2 * v);
 fetch(ind, val, mid, e, 2 * v + 1);
 mx[v] = max(mx[2 * v], mx[2 * v + 1]);
}
 int getind(int l, int r, int val, int s = 0, int e = vx.size(), int v = 1)
{
 if (l >= e || r <= s || mx[v] < val)
  return INF;
 if (e - s == 1)
  return s;
 int mid = (s + e) / 2;
 int p;
 p = getind(l, r, val, s, mid, 2 * v);
 if (p != INF)
  return p;
 p = getind(l, r, val, mid, e, 2 * v + 1);
 return p;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 for (int i=0; i<n; i++)
 {
  string s;
  cin >> s;
  cin >> x[i] >> y[i];
  if (s[0] == 'a')
   vx.push_back(x[i]);
  else if (s[0] == 'r')
   t[i] = 1;
  else
  {
   t[i] = 2;
   x[i]++;
   y[i]++;
  }
 }
  sort(vx.begin(), vx.end());
 vx.resize(unique(vx.begin(), vx.end()) - vx.begin());
  memset(mx, -1, sizeof mx);
  for (int i=0; i<n; i++)
 {
  int pos = lower_bound(vx.begin(), vx.end(), x[i]) - vx.begin();
  if (t[i] == 0)
  {
   st[pos].insert(y[i]);
   auto it = st[pos].end();
   it--;
   int mx = *it;
   fetch(pos, mx);
  }
  else
  if (t[i] == 1)
  {
   st[pos].erase(y[i]);
   int mx = -1;
   if (st[pos].size())
   {
    auto it = st[pos].end();
    it--;
    mx = *it;
   }
   fetch(pos, mx);
  }
  else
  {
   int ind = getind(pos, vx.size(), y[i]);
   if (ind == INF)
    cout << "-1\n";
   else
   {
    auto it = st[ind].lower_bound(y[i]);
    cout << vx[ind] << " " << *it << "\n";
   }
  }
 }
 return 0;
}