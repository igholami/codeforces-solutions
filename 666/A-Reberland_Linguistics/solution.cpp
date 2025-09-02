#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s;
set<string> st;
bool dp[N][2];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
 reverse(s.begin(), s.end());
 if (s.size() >= 7)
 {
  dp[1][0] = 1;
   string tmp = s.substr(0, 2);
  reverse(tmp.begin(), tmp.end());
  st.insert(tmp);
 }
 if (s.size() >= 8)
 {
  dp[2][1] = 1;
  string tmp = s.substr(0, 3);
  reverse(tmp.begin(), tmp.end());
  st.insert(tmp);
 }
  for (int i=3; i+5<s.size(); i++)
 {
  if (((s[i] != s[i-2] || s[i-1] != s[i-3]) && dp[i-2][0]) || dp[i-2][1])
  {
   string tmp = s.substr(i-1, 2);
   reverse(tmp.begin(), tmp.end());
   st.insert(tmp);
   dp[i][0] = 1;
  }
  if ((i >= 5 && (s[i] != s[i-3] || s[i-1] != s[i-4] || s[i-2] != s[i-5]) && dp[i-3][1]) || dp[i-3][0])
  {
   string tmp = s.substr(i-2, 3);
   reverse(tmp.begin(), tmp.end());
   st.insert(tmp);
   dp[i][1] = 1;
  }
 }
  cout << st.size() << "\n";
 for (auto val : st)
 {
  cout << val << "\n";
 }
  return 0;
}