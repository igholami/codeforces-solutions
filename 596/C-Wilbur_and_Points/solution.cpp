#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 pair<int, int> p[N], w[N];
int ans[N];
map<pair<int, int>, int> mp;
 bool cmp(pair<int, int> a, pair<int, int> b)
{
 if (a.second - a.first == b.second - b.first)
  return a.first < b.first;
 return a.second - a.first < b.second - b.first;
 }
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> p[i].first >> p[i].second;
 sort(p, p+n, cmp);
 for (int i=0; i<n; i++)
 {
  cin >> w[i].first;
  w[i].second = i;
 }
 sort(w, w+n);
 for (int i=0; i<n; i++)
  if (p[i].second - p[i].first != w[i].first)
  {
   cout << "NO\n";
   return 0;
  }
 for (int i=0; i<n; i++)
 {
  ans[w[i].second] = i;
  mp[make_pair(p[i].first, p[i].second)] = w[i].second;
 }
  for (int i=0; i<n; i++)
 {
  if (mp.count(make_pair(p[i].first, p[i].second - 1)) && mp[make_pair(p[i].first, p[i].second - 1)] > w[i].second)
  {
   cout << "NO\n";
   return 0;
  }
  if (mp.count(make_pair(p[i].first - 1, p[i].second)) && mp[make_pair(p[i].first-1, p[i].second)] > w[i].second)
  {
   cout << "NO\n";
   return 0;
  }
 }
 cout << "YES\n";
 for (int i=0; i<n; i++)
  cout << p[ans[i]].first << " " << p[ans[i]].second << "\n";
 return 0;
}