#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e4 + 7;
const int M = 1e3 + 7;
const int K = 1e5 + 7;
const int INF = 1e9 + 7;
 #define X first
#define Y second
 pair<int, int> base = {120381, 150423};
pair<int, int> mod = {1e9 + 7, 1e9 + 9};
 int dp[N];
string s, tmp;
string t[K];
map<pair<int, int>, int> mp;
vector<int> ans;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 cin >> s;
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  cin >> t[i];
  pair<int, int> h = {0, 0};
  for (int j=0; j<t[i].size(); j++)
  {
   char c = t[i][j];
   if (c >= 'A' && c <= 'Z')
    c = c - 'A' + 'a';
   h.X = (1LL * h.X * base.X + c) % mod.X;
   h.Y = (1LL * h.Y * base.Y + c) % mod.Y;
  }
  mp[h] = i+1;
 }
 dp[0] = INF;
 for (int i=1; i<=n; i++)
 {
  pair<int, int> h = {0, 0};
  for (int j=0; j < min(i, M); j++)
  {
   h.X = (1LL * h.X * base.X + s[i-1-j]) % mod.X;
   h.Y = (1LL * h.Y * base.Y + s[i-1-j]) % mod.Y;
   if (mp.count(h) && dp[i-j-1])
    dp[i] = mp[h];  
  }
 }
 int p = n;
 while (p > 0)
 {
  ans.push_back(dp[p]-1);
  p -= t[dp[p]-1].size();
 }
 for (int i=ans.size()-1; i>=0; i--)
  cout << t[ans[i]] << " ";
 cout << "\n";
  return 0;
}