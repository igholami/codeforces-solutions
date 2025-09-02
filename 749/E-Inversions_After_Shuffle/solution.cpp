#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int a[N], p[N];
ll fen[N];
 inline void add(int p, ll val)
{
 for (p++; p < N; p += p & -p)
  fen[p] += val;
}
inline ll get(int p, ll res = 0)
{
 for (; p; p -= p & - p)
  res += fen[p];
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n; cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i]--;
  p[a[i]] = i;
 }
 ll inv = 0;
 for (int i=n-1; i>=0; i--)
 {
  inv += get(a[i]);
  add(a[i], 1);
 }
 ll res = 0;
 memset(fen, 0, sizeof fen);
 for (int i=n-1; i>=0; i--)
 {
  res += 1LL * (i+1) * get(a[i]);
  add(a[i], n - p[a[i]]);
 }
 double ans = 0;
 for (int i=1; i<=n; i++)
  ans += 1LL * i * (i-1) / 4.0 * (n - i + 1);
 ll all = 1LL * n * (n+1) / 2;
 cout << setprecision(12) << fixed << (ans - res) / all + inv << "\n";
 return 0;
}