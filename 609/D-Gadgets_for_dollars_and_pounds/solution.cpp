#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const ll INF = 1e18 + 7;
ll cost[2][N];
int ix[2][N];
vector<pair<ll, int> > gad[2];
ll n, m, k, s;
int day[N];
 ll get_bur(int ind, int day, bool t)
{
 if (ind >= gad[t].size())
  return INF;
 return gad[t][ind].first * cost[t][day];
}
 bool AvA(int x)
{
 memset(day, -1, sizeof day);
 int p[2] = {0, 0};
 ll a = s;
 int cnt = k;
 while(cnt && min(get_bur(p[0], x-1, 0), get_bur(p[1], x-1, 1)) <= a)
 {
  int ind = 0;
  if (get_bur(p[0], x-1, 0) > get_bur(p[1], x-1, 1))
   ind = 1;
  cnt--;
  day[gad[ind][p[ind]].second] = ix[ind][x-1];
  a -= get_bur(p[ind]++, x-1, ind);
 }
 return cnt <= 0;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m >> k >> s;
 for (int x = 0; x < 2; x++)
  for (int i=0; i<n; i++)
  {
   cin >> cost[x][i];
   ix[x][i] = i;
   if (i != 0 && cost[x][i-1] < cost[x][i])
    cost[x][i] = cost[x][i-1], ix[x][i] = ix[x][i-1];
  }
 for (int i=0; i<m; i++)
 {
  ll t, val;
  cin >> t >> val;
  gad[--t].push_back(make_pair(val, i));
 }
 for (int x = 0; x < 2; x++)
  sort(gad[x].begin(), gad[x].end());
 int l = 0, r = n;
 while (r - l > 1)
 {
  int mid = (r + l) / 2;
  if (AvA(mid))
   r = mid;
  else
   l = mid;
 }
 if (AvA(r))
 {
  cout << r << "\n";
  for (int i=0; i<m; i++)
   if (day[i] != -1)
    cout << i+1 << " " << day[i]+1 << "\n";
 }
 else
  cout << "-1\n";
 return 0;
}