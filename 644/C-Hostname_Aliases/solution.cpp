#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 pair<int, int> base = {12345, 54321};
pair<int, int> mod = {123456787, 787654321};
 string s[N];
 string host[N];
pair<int, int> hs[N];
map<string, int> ind;
map<int, int> st;
map<pair<int, int>, vector<int> > mp;
  int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> s[i];
 sort(s, s+n);
 n = unique(s, s+n) - s;
 int cnt = 0;
 for (int i=0; i<n; i++)
 {
  int pos = 7;
  while (pos < s[i].size() && s[i][pos] != '/')
   pos++;
  if (!ind.count(s[i].substr(0, pos)))
  {
   ind[s[i].substr(0, pos)] = cnt++;
   host[cnt-1] = s[i].substr(0, pos);
  }
  int g = ind[s[i].substr(0, pos)];
  s[i].push_back('-');
  for (int j=pos; j<s[i].size(); j++)
  {
   hs[g].first = (1LL * hs[g].first * base.first % mod.first + s[i][j]) % mod.first;
   hs[g].second = (1LL * hs[g].second * base.second % mod.second + s[i][j]) % mod.second;
  }
 }
 /*for (int i=0; i<n; i++)
  cout << s[i] << "\n";
 cout << cnt << "\n";
 for (int i=0; i<cnt; i++)
  cout << host[i] << " " << hs[i].first << "\n";*/
 for (int i=0; i<cnt; i++)
  mp[hs[i]].push_back(i);
 int ans = 0;
 for (auto& it : mp)
  if (it.second.size() > 1)
   ans++;
 cout << ans << "\n";
 for (auto& it : mp)
  if (it.second.size() > 1)
  {
   for (auto ind : it.second)
    cout << host[ind] << " ";
   cout << "\n";
  }
 return 0;
}