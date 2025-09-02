#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int n, k;
string s;
int ps[N];
bool L[N][2];
bool R[N][2];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> k >> s;
 for (int i=0; i<n; i++)
  ps[i+1] = ps[i] + (s[i] == '1');
  L[0][0] = L[0][1] = 1;
 for (int i=0; i<n; i++)
 {
  L[i+1][0] = L[i][0] && (s[i] == '0');
  L[i+1][1] = L[i][1] && (s[i] == '1');
   L[i+1][0] |= (i+1 < k) || (ps[i+1-k] == 0);
  L[i+1][1] |= (i+1 < k) || (ps[i+1-k] == i+1-k);
 }
  R[n][0] = R[n][1] = 1;
 for (int i=n-1; i>=0; i--)
 {
  R[i][0] = R[i+1][0] && (s[i] == '0');
  R[i][1] = R[i+1][1] && (s[i] == '1');
   R[i][0] |= (i+k > n) || (ps[n] - ps[i+k] == 0);
  R[i][1] |= (i+k > n) || (ps[n] - ps[i+k] == n-i-k);
 }
  if (L[n][0] || L[n][1])
 {
  cout << "tokitsukaze\n";
  return 0;
 }
  /* for (int i=0; i<=n; i++)
  cout << L[i][0] << " " << L[i][1] << "  ^\n";
 cout << "\n";
 for (int i=n; i>=0; i--)
  cout << R[i][0] << " " << R[i][1] << "  ^\n";
*/
 bool ok = false;
 for (int i=0; i+k<=n; i++)
 {
  int t1 = 0;
  if (!L[i][0] || (ps[n] - ps[i+k] != 0))
   t1++;
  if (!R[i+k][0] || (ps[i] != 0))
   t1++;
  int t2 = 0;
  if (!L[i][1] || (ps[n] - ps[i+k] != n - (i + k)))
   t2++;
  if (!R[i+k][1] || (ps[i] != i))
   t2++;
  //cout << i << " " << t1 << " " << t2 << "\n";
  if (t1 == 2 || t2 == 2)
   ok = true;
 }
  if (!ok)
  cout << "quailty\n";
 else
  cout << "once again\n";
   return 0;
}