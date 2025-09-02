#include <algorithm>
#include <cmath>
#include <iostream>
#include <set>
#include <map>
 using namespace std;
 typedef long long ll;
 const int N = 2e5 + 100;
 set<int> st;
map<int, int> mp;
set<int> :: iterator it;
 pair<int, int> p[N];
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> p[i].first >> p[i].second;
  sort(p, p+n);
  int ans = 0;
  for (int i=0; i<n; i++)
 {
  ll dif = p[i].first - p[i].second;
  ll sum = p[i].first + p[i].second;
   int dp1 = 0;
  if (st.size() > 0)
  {
   it = st.upper_bound(dif);
   if (it != st.begin())
   {
    it--;
    dp1 = mp[*it];
   }
  }
   int dp2 = 0;
  if (st.size() > 0)
  {
   it = st.upper_bound(sum);
   if (it != st.begin())
   {
    it--;
    dp2 = mp[*it];
   }
  }
   int out = max(dp1 + 1, dp2);
   st.insert(sum);
  mp[sum] = out;
  ans = max(ans, out);
  //cout << st.size() << " " << sum << " : " << out << "\n";
  do
  {
   it=st.end();
   it--;
   if (st.size() && *it > sum && mp[*it] <= out)
    st.erase(it);
   else
    break;
  }while(1);
  }
  cout << ans;
  return 0;
}