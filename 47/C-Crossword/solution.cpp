#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s[7];
vector<string> ans;
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=0; i<6; i++)
  cin >> s[i];
 sort(s, s+6);
 do
 {
  bool flag = true;
  if (s[0].size() + s[2].size() - 1 != s[1].size())
   flag = false;
  if (s[3].size() + s[5].size() - 1 != s[4].size())
   flag = false;
  if (s[0][0] != s[3][0] || s[0].back() != s[4][0] || s[3].back() != s[1][0] || s[4].back() != s[2][0] || s[1].back() !=  s[5][0])
   flag = false;
  if (s[5].back() != s[2].back() || s[1][s[0].size()-1] != s[4][s[3].size()-1])
   flag = false;
  if (flag)
  {
   vector<string> tmp(s[1].size());
   for (int i=0; i<s[1].size(); i++)
    for (int j=0; j<s[4].size(); j++)
     tmp[i].push_back('.');
    for (int i=0; i<s[0].size(); i++)
    tmp[i][0] = s[0][i];
   for (int i=0; i<s[1].size(); i++)
    tmp[i][s[3].size()-1] = s[1][i];
   for (int i=0; i<s[2].size(); i++)
    tmp[s[0].size()-1+i][s[4].size()-1] = s[2][i];
       for (int i=0; i<s[3].size(); i++)
    tmp[0][i] = s[3][i];
   for (int i=0; i<s[4].size(); i++)
    tmp[s[0].size()-1][i] = s[4][i];
   for (int i=0; i<s[5].size(); i++)
    tmp[s[1].size()-1][s[3].size()-1+i] = s[5][i];
    if (ans.empty() || ans > tmp)
    ans = tmp;
  }
 }while (next_permutation(s, s+6));
 if (ans.empty())
 {
  cout << "Impossible\n";
  return 0;
 }
 for (int i=0; i<ans.size(); i++)
  cout << ans[i] << "\n";
 return 0;
}