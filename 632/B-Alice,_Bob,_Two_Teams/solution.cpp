// #warming_up
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 7;
string s;
ll A[N], B[N];
ll x[N];
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> x[i];
 cin >> s;
 for (int i=0; i<n; i++)
 {
  A[i+1] = A[i];
  B[i+1] = B[i];
  if (s[i] == 'A')
   A[i+1] += x[i];
  else
   B[i+1] += x[i];
 }
 ll ans = 0;
 for (int i=0; i<=n; i++)
 {
  ans = max(ans, B[n] - B[i] + A[i]);
  ans = max(ans, B[i] + A[n] - A[i]);
 }
 cout << ans << "\n";
 return 0;
}