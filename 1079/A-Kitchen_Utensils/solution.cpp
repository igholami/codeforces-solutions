#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 100 + 7;
int cnt[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  cnt[x] ++;
 }
 int b = 0;
 for (int i=0; i<N; i++)
  b = max(b, (cnt[i] + k - 1) / k);
 int ans = 0;
 for (int i=0; i<N; i++)
  if (cnt[i] > 0)
   ans += b * k - cnt[i];
 cout << ans << "\n";
   return 0;
}