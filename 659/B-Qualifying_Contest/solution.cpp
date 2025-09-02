#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
const int M = 1e4 + 7;
const int k = 800 + 1;
 string s[N];
vector<pair<int, int> > p[M];
  int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  int r, t;
  cin >> s[i] >> r >> t;
  r--;
  p[r].push_back({t, i});
 }
 for (int i=0; i<m; i++)
 {
  sort(p[i].begin(), p[i].end());
  reverse(p[i].begin(), p[i].end());
    if (p[i].size() > 2 && p[i][1].first == p[i][2].first)
   cout << "?\n";
  else
   cout << s[p[i][0].second] << " " << s[p[i][1].second] << "\n";
 }
 return 0;
}