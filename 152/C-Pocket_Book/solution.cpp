#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e2 + 7;
const int MOD = 1e9 + 7;
 string s[N];
int cnt[26];
 int main()
{
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> s[i];
 ll ans = 1;
 for (int i=0; i<m; i++)
 {
  memset(cnt, 0, sizeof cnt);
  for (int j=0; j<n; j++)
   cnt[s[j][i]-'A']++;
  int x = 0;
  for (int i=0; i<26; i++)
   if (cnt[i])
    x++;
  ans = 1LL * ans * x % MOD;
 }
 cout << ans << "\n";
 return 0;
}