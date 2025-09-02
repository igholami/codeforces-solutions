#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 7;
int p[N], ind[N];
vector<pair<int, int>> divp;
pair<pair<int ,int>, int> q[N];
int n, m;
int fen[N];
int ans[N];
 void add(int p)
{
 for (p++; p < N; p += p & -p)
  fen[p]++;
}
int get(int p)
{
 int ans = 0;
 for (; p; p -= p & -p)
  ans += fen[p];
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m;
  for (int i=0; i<n; i++)
 {
  cin >> p[i];
  ind[p[i]] = i;
 }
 for (int i=1; i<=n; i++)
  for (int j=i; j<=n; j+=i)
   divp.push_back(make_pair(max(ind[i], ind[j]), min(ind[i], ind[j])));
 sort(divp.begin(), divp.end());
  for (int i=0; i<m; i++)
 {
  cin >> q[i].first.second >> q[i].first.first;
  q[i].first.second--;
  q[i].second = i;
 }
 sort(q, q+m);
 int p = 0;
 for (int i=0; i<m; i++)
 {
  while (p < divp.size() && divp[p].first < q[i].first.first)
   add(divp[p++].second);
  ans[q[i].second] = p - get(q[i].first.second);
 }
 for (int i=0; i<m; i++)
  cout << ans[i] << "\n";
 return 0;
}