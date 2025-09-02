#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 7;
bool a[N], ans[N];
int out;
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int cnt0 = 0, cnt1 = 0;
 for (int i=0; i<n; i++)
 {
  if (a[i])
   cnt1++;
  else
   cnt0++;
  if (i == n-1 || a[i] == a[i+1])
  {
   out = max(out, max(cnt0, cnt1) - 1);
   if (cnt0 == cnt1)
   {
    for (int j=0; j<cnt0; j++)
     ans[i-j] = a[i];
    for (int j=0; j<cnt0; j++)
     ans[i-cnt0-j] = !a[i];
   }
   else
    for (int j=0; j<cnt0 + cnt1; j++)
     ans[i-j] = a[i];
   cnt0 = cnt1 = 0;
  }
 }
 cout << out << "\n";
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
 return 0;
}