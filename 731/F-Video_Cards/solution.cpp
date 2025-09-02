#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 int cnt[N];
int ps[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  cnt[x]++;
 }
 for (int i=0; i+1<N; i++)
  ps[i+1] = ps[i] + cnt[i];
 ll ans = 0;
 for (int i=1; i<N; i++)
  if (cnt[i])
  {
   ll res = 0;
   for (int j=i; j<N; j+=i)
    res += 1LL * (ps[min(j+i, N-1)] - ps[j]) * j;
   ans = max(ans, res);
  }
 cout << ans << "\n";
 return 0;
}