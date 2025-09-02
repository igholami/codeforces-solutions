#include <bits/stdc++.h>
using namespace std;
const int N = 2e6 + 7;
int ans;
int pos[N];
int a[N], b[N];
int x[N], y[N];
int cnt;
 int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i]--;
 }
 for (int i=0; i<n; i++)
 {
  cin >> b[i];
  b[i]--;
  pos[b[i]] = i;
 }
 for (int i=0; i<n; i++)
 {
  int p = -1;
  for (int j=i; j<n; j++)
   if (a[j] == b[i])
    p = j;
  for (int j=p-1; j>=i; j--)
   if (pos[a[j]] >= p)
   {
    ans += p - j;
    x[cnt] = j;
    y[cnt] = p;
    cnt++;
    swap(a[p], a[j]);
    p = j;
   }
 }
 cout << ans << "\n";
 cout << cnt << "\n";
 for (int i=0; i<cnt; i++)
  cout << x[i]+1 << " " << y[i]+1 << "\n";
}