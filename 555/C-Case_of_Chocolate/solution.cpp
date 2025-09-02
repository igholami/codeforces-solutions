#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 #define mp make_pair
#define sss second
#define fff first
  const ll MOD = 1e9 + 7;
const int N = 2e5 + 7;
 set<pair<ll, pair<ll, ll> > > st;
set<pair<ll, pair<ll, ll> > > :: iterator it, jt;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  ll n, q;
 cin >> n >> q;
  st.insert(mp(n+1, mp(0, 0)));
  for (int i=0; i<q; i++)
 {
  ll c, r;
  char dir;
  cin >> c >> r >> dir;
   it = st.lower_bound(mp(c, mp(0, 0)));
   if (it->fff == c)
   cout << 0;
  else
  {
   if (dir == 'U')
   {
    cout << r - it->sss.sss;
    jt = st.insert(mp(c, mp(it->sss.fff, it->sss.sss))).first;
    jt++;
    if (jt != st.end())
    {
     ll R = jt->sss.fff;
     ll U = jt->sss.sss;
     ll POS = jt->fff;
     R = max(R, c);
     st.erase(jt);
     st.insert(mp(POS, mp(R, U)));
    } 
   }
   else
   {
    cout << c - it->sss.fff;
    st.insert(mp(c, mp(it->sss.fff, r)));
   }
  }
  cout << "\n";
 }
  return 0;
}