#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 multiset<pair<int, int> > st;
 int main()
{
 ios::sync_with_stdio(false);
  int n, t;
 cin >> n >> t;
 st.insert({t, 0});
 for (int i=0; i<n; i++)
 {
  int x, val;
  cin >> x >> val;
  st.insert({x, -val});
 }
  while (st.begin()->first < t)
 {
  auto p = *st.begin();
  st.erase(st.begin());
  auto q = *st.begin();
  if (q.first == p.first)
  {
   st.erase(st.begin());
   st.insert({p.first+1, p.second + q.second});
  }
  else
  {
   st.insert({q.first, p.second});
  }
 }
 cout << -st.begin()->second << "\n";
 return 0;
}