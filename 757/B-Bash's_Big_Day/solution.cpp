#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int cnt[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n; cin >> n;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  cnt[x]++;
 }
  int ans = 1;
 for (int i=2; i<N; i++)
 {
  int res = 0;
  for (int j=i; j<N; j+=i)
   res += cnt[j];
  ans = max(ans, res);
 }
 cout << ans << "\n";
    return 0;
}