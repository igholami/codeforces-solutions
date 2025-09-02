#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
 int t;
 cin >> t;
 while (t--)
 {
  int n, m;
  string s;
  vector<pair<int, int>> v;
  cin >> n >> m >> s;
  int p[2] = {};
  for (int i=0; i<n; i++)
  {
   auto need = (i & 1) ? ')' : '(';
   auto tt = max(p[i & 1], i);
   while (s[tt] != need) tt++;
   if (i != tt)
    v.push_back({i, tt});
   swap(s[tt], s[i]);
   p[i & 1] = tt;
  }
  for (int i=0; i<n/2-m; i++)
  {
   v.push_back({2*i+1, 2*i+2});
   swap(s[2*i+1], s[2*i+2]);
  }
  cout << v.size() << "\n";
  for (auto p : v)
   cout << p.first+1 << " " << p.second+1 << "\n";
  cerr << s << "\n";
 }
    return 0;
}