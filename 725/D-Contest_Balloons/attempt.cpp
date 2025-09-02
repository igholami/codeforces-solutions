#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e5 + 7;
 pair<ll, ll> p[N];
set<pair<ll, ll>> st;
  int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> p[i].first >> p[i].second;
 sort(p+1, p+n);
 reverse(p+1, p+n);
  ll ans = n;
 ll q = 1, def = 0;
 for (int i=1; i<n; i++)
 {
  while (q < n && p[q].first > p[0].first)
   if (p[q].second <= 2 * p[q].first)
    st.insert({p[q].second - p[q].first + 1, q}), q++;
   else
    def++, q++;
  ans = min(ans, (int)st.size() + def);
  if (st.size() && p[0].first >= st.begin()->first)
   p[0].first -= st.begin()->first, st.erase(st.begin());
  else
   break;
 }
 cout << ans + 1 << "\n";
 return 0;
}