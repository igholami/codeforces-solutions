#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
 set<pair<int, int> > st[3];
int p[N], a[N], b[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> p[i];
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i]--;
 }
 for (int i=0; i<n; i++)
 {
  cin >> b[i];
  b[i]--;
 }
 for (int i=0; i<n; i++)
 {
  st[a[i]].insert({p[i], b[i]});
  st[b[i]].insert({p[i], a[i]});
 }
 int q; cin >> q;
 while (q--)
 {
  int x; cin >> x;
  x--;
  if (st[x].empty())
  {
   cout << "-1 ";
   continue;
  }
  auto y = *st[x].begin();
  st[x].erase(st[x].begin());
  st[y.second].erase({y.first, x});
  cout << y.first << " ";
 }
 cout << "\n";
  return 0;
}