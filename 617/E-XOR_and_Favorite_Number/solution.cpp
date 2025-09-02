#include <bits/stdc++.h>
using namespace std;
const int N = 1 << 21;
const int SQRT = 315 + 7;
 typedef pair<pair<int, int>, int> pii;
typedef long long ll;
 int a[N], b[N], cnt[N];
pii p[N];
int l = 0, r = 0;
int n, m, k;
ll ans = 0;
ll out[N];
 inline bool cmp(pii a, pii b)
{
 if (a.first.first/SQRT == b.first.first/SQRT)
 {
  return (a.first.second < b.first.second) ^ ((a.first.first/SQRT) & 1);
 }
 return a.first.first < b.first.first;
}
 inline void move(int i, int val)
{
 if (val == 1)
 {
  ans += cnt[b[i]];
  cnt[b[i] ^ k]++;
 }
 else
 {
  cnt[b[i] ^ k]--;
  ans -= cnt[b[i]];
 }
}
 int main()
{
 scanf("%d %d %d", &n, &m, &k);
 for (int i=0; i<n; i++)
  scanf("%d", a+i);
 for (int i=0; i<n; i++)
  b[i+1] = b[i] ^ a[i];
  for (int i=0; i<m; i++)
 {
  cin >> p[i].first.first >> p[i].first.second;
  p[i].first.first--;
  p[i].first.second++;
  p[i].second = i;
 }
 sort(p, p+m, cmp);
  for (int i=0; i<m; i++)
 {
  while (l > p[i].first.first)
   move(--l, 1);
  while (r < p[i].first.second)
   move(r++, 1);
  while (l < p[i].first.first)
   move(l++, -1);
  while (r > p[i].first.second)
   move(--r, -1);
  out[p[i].second] = ans;
 }
 for (int i=0; i<m; i++)
  printf("%I64d\n", out[i]);
 return 0;
}