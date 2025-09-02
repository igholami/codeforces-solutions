#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 pair<int, pair<int, int> > e[N];
vector<pair<int, int> > ex;
int x[N], y[N];
int n, m;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  cin >> e[i].first >> e[i].second.first;
  e[i].second.second = i;
  e[i].second.first *= -1;
 }
 sort(e, e+m);
 int need = m - n + 1;
 int cnt = 1;
 for (int i=0; i<m; i++)
  if (e[i].second.first == -1)
  {
   x[e[i].second.second] = cnt - 1;
   y[e[i].second.second] = cnt;
   for (int j=0; j<cnt-1 && ex.size() < need; j++)
    ex.push_back(make_pair(cnt, j));
   cnt++;
  }
  else
  {
   if (ex.empty())
   {
    cout << "-1\n";
    return 0;
   }
   x[e[i].second.second] = ex.back().first;
   y[e[i].second.second] = ex.back().second;
   ex.pop_back();
  }
 for (int i=0; i<m; i++)
  cout << x[i] + 1 << " " << y[i] + 1 << "\n";
 return 0;
}