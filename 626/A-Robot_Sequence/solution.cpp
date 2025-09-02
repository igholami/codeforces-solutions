//
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 200 + 7;
int a[N], b[N];
string s;
int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 cin >> s;
 for (int i=0; i<n; i++)
 {
  a[i+1] = a[i] + (s[i] == 'U') * 1 - (s[i] == 'D') * 1;
  b[i+1] = b[i] + (s[i] == 'R') * 1 - (s[i] == 'L') * 1;
 }
 int ans = 0;
 for (int i=0; i<=n; i++)
  for (int j=i+1; j<=n; j++)
   if (a[i] == a[j] && b[i] == b[j])
    ans++;
 cout << ans << "\n";
 return 0;
}