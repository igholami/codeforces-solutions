//
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
 const int N = 5e3 + 7;
 int cnt[N];
int ps[N];
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
  int all = n * (n - 1) / 2;
  for (int i=0; i<n; i++)
  for (int j=i+1; j<n; j++)
   cnt[abs(a[i] - a[j])]++;
  ps[N-1] = cnt[N-1];
 for (int i=N-2; i>=0; i--)
  ps[i] = ps[i+1] + cnt[i];
  ld ans = 0;
 for (int i=0; i<N; i++)
  for (int j=0; j<N; j++)
   if (i + j < N-1)
    ans += 1.0 * (ld)(cnt[i]) / all * cnt[j] / all * ps[i+j+1] / all;
 cout << setprecision(15) << fixed;
 cout << ans << "\n";
 return 0;
}