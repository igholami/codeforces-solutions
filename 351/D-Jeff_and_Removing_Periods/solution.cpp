#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 vector<int> v[N];
vector<pair<int, int> > q[N];
int p[N], a[N], pp[N], ans[N];
int fen[N], dif[N];
 void add(int p, int val, int* fen)
{
 for (p++; p < N; p += p & -p)
  fen[p] += val;
}
int get(int p, int* fen)
{
 int ans = 0;
 for ( ; p; p -= p & -p)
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
  cin >> a[i];
  v[a[i]].push_back(i);
 }
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  int l, r;
  cin >> l >> r;
  l--;
  q[l].push_back(make_pair(r, i));
 }
 for (int i=0; i<N; i++)
 {
  if (!v[i].empty())
   add(v[i][0], 1, dif);
  for (p[i] = 2; p[i] < v[i].size(); p[i]++)
   if (v[i][p[i]] - v[i][p[i] - 1] != v[i][p[i] - 1] - v[i][p[i] - 2])
   {
    add(v[i][p[i]], 1, fen);
    break;
   }
 }
 for (int i=0; i<n; i++)
 {
  int num = a[i];
   for (int j=0; j<q[i].size(); j++)
  {
   int r = q[i][j].first;
   int all = get(r, dif);
   int ic = get(r, fen);
   if (all > ic)
    ans[q[i][j].second] = all;
   else
    ans[q[i][j].second] = all + 1;
//   cout << i << " " << r << " : " << all << " " << ic << "\n";
  }
   if (pp[num] < v[num].size())
   add(v[num][pp[num]], -1, dif);
  while (pp[num] < v[num].size() && v[num][pp[num]] <= i)
   pp[num]++;
  if (pp[num] < v[num].size())
   add(v[num][pp[num]], 1, dif);
   if (p[num] < v[num].size())
   add(v[num][p[num]], -1, fen);
  while (p[num] < v[num].size() && (pp[num] + 2 > p[num] || v[num][p[num]] - v[num][p[num] - 1] == v[num][p[num] - 1] - v[num][p[num] - 2]))
   p[num]++;
  if (p[num] < v[num].size())
   add(v[num][p[num]], 1, fen);
 }
 for (int i=0; i<m; i++)
  cout << ans[i] << "\n";
 return 0;
}