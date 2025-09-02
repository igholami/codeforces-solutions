#include <bits/stdc++.h>
using namespace std;
int cnt[10];
int main()
{
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  cnt[--t]++;
 }
 long long ans = 0;
 for (int i=0; i<m; i++)
  for (int j=i+1; j<m; j++)
   ans += 1LL * cnt[i] * cnt[j];
 cout << ans << "\n";
 return 0;
}