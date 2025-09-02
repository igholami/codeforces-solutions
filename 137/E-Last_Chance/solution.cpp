#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 int fen[N];
int com[N];
int v[N], c[N];
string s;
int mn[N];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
 int n = s.size();
 for (int i=0; i<n; i++)
 {
  v[i+1] = v[i];
  c[i+1] = c[i];
  if (s[i] == 'a' || s[i] == 'u' || s[i] == 'e' || s[i] == 'o' || s[i] == 'i' ||
   s[i] == 'A' || s[i] == 'U' || s[i] == 'E' || s[i] == 'O' || s[i] == 'I')
   v[i+1]++;
  else
   c[i+1]++;
 }
 mn[0] = 1e8;
 for (int i=0; i<=n; i++)
  mn[i+1] = min(mn[i], 2 * c[i] - v[i]);
  int ans = 0;
 for (int i=1; i<=n; i++)
 {
  int l = 0, r = i+1;
  while (r - l > 1)
  {
   int mid = (l + r) / 2;
   if (mn[mid] <= 2 * c[i] - v[i])
    r = mid;
   else
    l = mid;
  }
  ans = max(ans, i - r + 1);
 }
 if (ans == 0)
 {
  cout << "No solution\n";
  return 0;
 }
 cout << ans << " ";
 int cnt = 0;
 for (int i=1; i<=n; i++)
 {
  int l = 0, r = i+1;
  while (r - l > 1)
  {
   int mid = (l + r) / 2;
   if (mn[mid] <= 2 * c[i] - v[i])
    r = mid;
   else
    l = mid;
  }
  if (i - r + 1 == ans)
   cnt++;
 }
 cout << cnt << "\n";
 return 0;
}