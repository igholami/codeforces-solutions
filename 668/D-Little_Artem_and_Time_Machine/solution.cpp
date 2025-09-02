#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int LG = 21;
 int a[N], t[N], x[N], pos[N];
vector<int> fen[N];
vector<pair<int, int> > p[N];
vector<int> val;
 void add(int p, int val, vector<int>& fen)
{
 for (p++; p < fen.size(); p += p & -p)
  fen[p] += val;
}
int get(int p, vector<int>& fen)
{
 int ans = 0;
 for (; p; p -= p & -p)
  ans += fen[p];
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i] >> t[i] >> x[i];
  val.push_back(x[i]);
 }
 sort(val.begin(), val.end());
 val.resize(unique(val.begin(), val.end()) - val.begin());
  for (int i=0; i<n; i++)
 {
  x[i] = lower_bound(val.begin(), val.end(), x[i]) - val.begin();
  if (a[i] == 1)
   p[2 * x[i]].push_back({t[i], i});
  else if (a[i] == 2)
   p[2 * x[i] + 1].push_back({t[i], i});
 }
  for (int i=0; i<2*val.size(); i++)
 {
  sort(p[i].begin(), p[i].end());
  fen[i].resize(p[i].size() + 7);
  for (int j=0; j<p[i].size(); j++)
   pos[p[i][j].second] = j;
 }
  for (int i=0; i<n; i++)
 {
  if (a[i] == 1)
   add(pos[i], 1, fen[2 * x[i]]);
  else if (a[i] == 2)
   add(pos[i], 1, fen[2 * x[i] + 1]);
  if (a[i] == 3)
  {
   int num = x[i];
   int p1 = lower_bound(p[2*num].begin(), p[2*num].end(), make_pair(t[i], 0)) - p[2*num].begin();
   int p2 = lower_bound(p[2*num+1].begin(), p[2*num+1].end(), make_pair(t[i], 0)) - p[2*num+1].begin();
   int a1 = get(p1, fen[2*num]);
   int a2 = get(p2, fen[2 * num + 1]);
   cout << a1 - a2 << "\n";
  }
 }
  return 0;
}