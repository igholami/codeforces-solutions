#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 100 + 7;
 string s[N];
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n;
 cin >> n;
  int ans = 0;
  for (int i=0; i<n; i++)
  cin >> s[i];
  for (int i=0; i<n; i++)
 {
  int cnt = 0;
  for (int j=0; j<n; j++)
   if (s[i] == s[j])
    cnt++;
  ans = max(ans, cnt);
 }
  cout << ans << "\n";
   return 0;
}