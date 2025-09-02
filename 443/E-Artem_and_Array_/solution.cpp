#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 7;
set<pair<int, int> > pi, ip;
int val[N];
 int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  pi.insert({x, i});
  ip.insert({i, x});
  val[i] = x;
 }
 int rem = 0;
 ll ans = 0;
 while (!pi.empty())
 {
  int ind = pi.begin()->second;
  ans += 1LL * max((int)(pi.size()) - 2, 0) * (val[ind] - rem);
  rem = val[ind];
  pi.erase({val[ind], ind});
  ip.erase({ind, val[ind]});
  auto it = ip.lower_bound({ind, 0});
  int nxt = 0, prv = 0;
  if (it != ip.end())
   nxt = it->second - rem;
  if (it != ip.begin())
  {
   it--;
   prv = it->second - rem;
  }
  ans += min(nxt, prv);
 }
 cout << ans << "\n";
}