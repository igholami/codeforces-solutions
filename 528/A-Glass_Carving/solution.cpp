#include <algorithm>
#include <cmath>
#include <iostream>
#include <set>
 using namespace std;
 typedef long long ll;
 const int N = 2e5 + 100;
 bool x[N], y[N];
 multiset<int> h, v, ver, hor;
multiset<int> :: iterator it;
 int main()
{
 ios :: sync_with_stdio(false);
  ll W, H, n;
 cin >> W >> H >> n;
  v.insert(0), v.insert(W);
 h.insert(0), h.insert(H);
 hor.insert(H);
 ver.insert(W);
  for (int i=0; i<n; i++)
 {
  char c;
  int t;
  cin >> c >> t;
  if (c == 'H')
  {
   it = h.upper_bound(t);
   ll len = *it;
   it--;
   len -= *it;
   hor.erase(hor.find(len));
   hor.insert(t - *it);
   it++;
   hor.insert(*it - t);
   h.insert(t);
  }
  else
  {
   it = v.upper_bound(t);
   ll len = *it;
   it--;
   len -= *it;
   ver.erase(ver.find(len));
   ver.insert(t - *it);
   it++;
   ver.insert(*it - t);
   v.insert(t);
  }
   ll ans = 1;
  it = hor.end();
  it --;
  ans *= *it;
  it = ver.end();
  it --;
  ans *= *it;
   cout << ans << "\n";
 }
  return 0;
}