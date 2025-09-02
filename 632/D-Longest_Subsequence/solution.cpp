// #warm..
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
int cnt[N];
int sum[N];
int a[N];
int main()
{
 ios::sync_with_stdio(false); //:/
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  if (t <= m)
   cnt[t]++;
  a[i] = t;
 }
 for (int i=1; i<=m; i++)
  for (int j=i; j<=m; j+=i)
   sum[j] += cnt[i];
 int ans = 1;
 for (int i=1; i<=m; i++)
  if (sum[i] > sum[ans])
   ans = i;
 cout << ans << " " << sum[ans] << "\n";
 for (int i=0; i<n; i++)
  if (ans % a[i] == 0)
   cout << i+1 << " ";
 cout << "\n";
 return 0;
}