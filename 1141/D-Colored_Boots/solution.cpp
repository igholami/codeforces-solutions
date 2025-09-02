#include <bits/stdc++.h>
 using namespace std;
vector<int> all[2][27];
vector<pair<int, int> > ans;
 int get_id(char c)
{
 return c == '?' ? 26 : c - 'a'; 
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 string a[2];
 cin >> n >> a[0] >> a[1];
  for (int j=0; j<2; j++)
  for (int i=0; i<n; i++)
   all[j][get_id(a[j][i])].push_back(i);
  for (int i=0; i<27; i++)
 {
  while (all[0][i].size() && all[1][i].size())
  {
   ans.push_back({all[0][i].back(), all[1][i].back()});
   all[0][i].pop_back();
   all[1][i].pop_back();
  }
  while (all[0][i].size() && all[1][26].size())
  {
   ans.push_back({all[0][i].back(), all[1][26].back()});
   all[0][i].pop_back();
   all[1][26].pop_back();
  }
  while (all[0][26].size() && all[1][i].size())
  {
   ans.push_back({all[0][26].back(), all[1][i].back()});
   all[0][26].pop_back();
   all[1][i].pop_back();
  }
 }
 cout << ans.size() << "\n";
 for (auto x : ans)
  cout << x.first+1 << " " << x.second+1 << "\n";
      return 0;
}