#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 1e5 + 7;
int n, p;
int l[N], r[N];
int cnt(int l, int r)
{
 return (r + p - 1) / p - (l + p - 1) / p;
}
int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> p;
 for (int i=0; i<n; i++)
 {
  cin >> l[i] >> r[i];
  r[i]++;
 }
 ld ans = 0;
 for (int i=0; i<n; i++)
 {
  ld p1 = (ld)(cnt(l[i], r[i])) / (ld)(r[i] - l[i]);
  int j = (i+1) % n;
  ld p2 = (ld)(cnt(l[j], r[j])) / (ld)(r[j] - l[j]);
  ans += (p1 + (1 - p1) * p2) * 2000.0;
 }
 cout << setprecision(15) << fixed;
 cout << ans << "\n";
 return 0;
}