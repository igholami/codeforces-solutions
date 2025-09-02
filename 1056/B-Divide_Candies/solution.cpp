#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e3 + 7;
int cnt[N];
 int main()
{
 ios::sync_with_stdio(false);
   int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
  cnt[i] = n / m;
 for (int i=0; i<n % m; i++)
  cnt[(i+1) % m]++;
 ll ans = 0;
 for (int i=0; i<m; i++)
  for (int j=0; j<m; j++)
   if ((1LL * i * i + 1LL * j * j) % m == 0)
    ans += 1LL * cnt[i] * cnt[j];
 cout << ans << "\n";
   return 0;
}