#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <set>
 using namespace std;
 typedef long long int ll;
 const ll MOD = 1000 * 1000 * 1000 + 9;
const ll N = 1e5 + 10;
  map<pair<ll, ll>, pair<ll, ll> > m;
ll n;
set<ll> st;
 ll dx[3] = {-1, 0, 1};
 ll x[N], y[N];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
  for (ll i=1; i<=n; i++)
 {
  cin >> x[i] >> y[i];
   m[make_pair(x[i], y[i])] = make_pair(i, 0);
 }
  for (ll i=1; i<=n; i++)
 {
  ll cnt = 0;
  for (ll j=0; j<3; j++)
   if (m[make_pair(x[i]+dx[j], y[i]-1)].first != 0)
    cnt++;
   m[make_pair(x[i], y[i])] = make_pair(i, cnt);
 }
  for (ll i=1; i<=n; i++)
 {
  bool flag = 1;
  for (ll j=0; j<3; j++)
  {
   pair<ll ,ll> p = m[make_pair(x[i]+dx[j], y[i]+1)];
   if (p.first != 0 && p.second == 1)
    flag = 0;
  }
   if (flag)
   st.insert(i);
 }
  ll ans = 0;
  ll o = 0;
  while (st.size())
 {
  ll ind;
  if (o % 2 == 0)
  {
   set<ll> :: iterator it = st.end();
   it--;
   ind = *it;
   st.erase(it);
  }
  else
  {
   ind = *st.begin();
   st.erase(st.begin());
  }
   ans = (ans * n % MOD + (ind - 1)) % MOD;
   m[make_pair(x[ind], y[ind])] = make_pair(0, 0);
   for (ll i=0; i<3; i++)
  {
   ll Y = y[ind] + 1;
   ll X = x[ind] + dx[i];
    pair<ll, ll> pa = m[make_pair(X, Y)];
    if (pa.first == 0)
    continue;   
    pa.second--;
    if (pa.second == 1)
   {
    for (ll j=0; j<3; j++)
    {
     pair<ll ,ll> p = m[make_pair(X+dx[j], Y-1)];
     if (p.first != 0)
      st.erase(p.first);
    } 
   }
    m[make_pair(X, Y)] = pa;
   }
   for (ll i=0; i<3; i++)
  {
   ll Y = y[ind] - 1;
   ll X = x[ind] + dx[i];
   pair<ll, ll> pa = m[make_pair(X, Y)];
    if (pa.first == 0)
    continue;
    bool flag = 1;
   for (ll j=0; j<3; j++)
   {
    pair<ll ,ll> p = m[make_pair(X+dx[j], Y+1)];
    if (p.first != 0 && p.second == 1)
     flag = 0;
   }
    if (flag)
    st.insert(pa.first);
  }
  o++;
 }
  cout << ans;
  return 0;
}