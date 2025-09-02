#include <iostream>
#include <cmath>
#include <algorithm>
#include <set>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e5 + 100;
 pair<pair<int, int>, int> t[N];
int a[N], b[N];
int m = 0;
 set<pair<pair<int, int>, int> > st;
 int main()
{
 ios :: sync_with_stdio();
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  pair<pair<int, int>, int> a;
  cin >> a.first.first >> a.first.second;
  a.second = i;
  st.insert(a);
  t[i] = a;
 }
  while (st.size())
 {
  set<pair<pair<int, int>, int> > :: iterator x = st.begin();
   if (x->first.first != 0)
  { 
    int ri = x->first.second;
     a[m] = ri;
   b[m] = x->second;
   m++;
    st.erase(t[ri]);
   t[ri].first.first --;
   t[ri].first.second ^= x->second;
   st.insert(t[ri]);
  }
    st.erase(x);
 }
  cout << m << "\n";
 for (int i=0; i<m; i++)
  cout << a[i] << " " << b[i] << "\n";
  return 0;
}