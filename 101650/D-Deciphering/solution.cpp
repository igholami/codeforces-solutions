#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 5e3 + 7;
const int M = 10 + 2;
const int LEN = 1e3 + 7;
const ll INF = (ll)1e18 + 1;
 #define sz(v) ((int)(v.size()))
 ll dp[N][M][M];
int par[N][M][M];
bool has[N][M];
string s[N], t;
bool valid[N][LEN];
vector<int> all[M];
 inline void add(ll &a, ll b, int &c, int d)
{
 a += b;
 a = min(a, INF);
 if (b > 0)
  c = d;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, m, k;
 cin >> n >> m >> k;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> s[i] >> x;
  while (x--)
  {
   int y; cin >> y;
   has[i][--y] = true;
  }
 }
 for (int i=1; i<=m; i++)
 {
  int x; cin >> x;
  while (x--)
  {
   int y; cin >> y;
   y--;
   all[i].push_back(y);
  }
 }
 cin >> t;
 for (int i=0; i<n; i++)
  for (int j=0; j+sz(s[i])<=sz(t); j++)
  {
   valid[i][j] = true;
   for (int k=0; k<sz(s[i]); k++)
    if (s[i][k] != t[j+k])
     valid[i][j] = false;
  }
  all[0].resize(1);
 dp[0][0][0] = 1;
 for (int i = 0; i <= sz(t); i++)
 {
  for (int j = 1; j <= m; j++)
   add(dp[i][0][0], dp[i][j][sz(all[j])-1], par[i][0][0], -j);
   for (int j = 1; j <= m; j++)
   for (int w = 0; w < n; w++)
    if (valid[w][i] && has[w][all[j][0]])
     add(dp[i+sz(s[w])][j][0], dp[i][0][0], par[i+sz(s[w])][j][0], w);
  for (int w = 0; w < n; w++)
   if (valid[w][i])
    for (int j = 1; j <= m; j++)
     for (int k = 0; k+1 < sz(all[j]); k++)
      if (has[w][all[j][k+1]])
       add(dp[i+sz(s[w])][j][k+1], dp[i][j][k], par[i+sz(s[w])][j][k+1], w); 
  /*for (int j = 0; j <= m; j++)
    for (int k = 0; k < sz(all[j]); k++)
    cout << i << " " << j << " " << k << "  " << dp[i][j][k] << "\n";*/
  }
 if (dp[sz(t)][0][0] == INF)
  cout << "TOO MANY\n";
 else
  cout << dp[sz(t)][0][0] << "\n";
 if (dp[sz(t)][0][0] != 0)
 {
  int A = sz(t);
  int B = 0, C = 0;
  vector<string> res;
  while (A > 0)
  {
   int tmp = par[A][B][C];
   if (tmp < 0)
   {
    res.push_back(".");
    B = -tmp;
    C = sz(all[B]) - 1;
   }
   else
   {
    A -= sz(s[tmp]);
    C--;
    if (C < 0)
     C = 0, B = 0;
    res.push_back((A ? " " : "") + s[tmp]);
   }
  }
  reverse(res.begin(), res.end());
  for (auto x : res)
   cout << x;
  cout << "\n";
 }
    return 0;
}