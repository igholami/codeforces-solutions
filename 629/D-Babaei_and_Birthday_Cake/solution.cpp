#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const double pi = 3.1415926535897932384626433832795028841971693993;
 ll v[N];
set<pair<ll, ll> > st;
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  ll r, h;
  cin >> r >> h;
  v[i] = r * r * h;
 }
 st.insert({0, 0});
 for (int i=0; i<n; i++)
 {
  auto it = st.lower_bound(make_pair(v[i], 0LL));
  it--;
  ll val = it->second + v[i];
  do
  {
   auto it = st.lower_bound({v[i], 0LL});
   if (it != st.end() && it->second <= val)
    st.erase(it);
   else
    break;
  }while(true);
  st.insert(make_pair(v[i], val));
 }
 auto it = st.end();
 it--;
 cout << setprecision(15) << fixed;
 cout << (double)it->second * pi << "\n";
 return 0;
}