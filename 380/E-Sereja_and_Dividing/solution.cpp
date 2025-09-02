#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e5 + 7;
const int LG = 20;
const int M = 30;
 int mx[N][LG];
int a[N];
int n;
int pre[M], suf[M];
 int prv(int v, int val)
{
 for (int i=LG-1; i>=0; i--)
  if (v - (1 << i) >= 0 && mx[v - (1 << i)][i] < val)
   v -= (1 << i);
 return v-1;
}
int nxt(int v, int val)
{
 v++;
 for (int i=LG-1; i>=0; i--)
  if (v + (1 << i) <= n && mx[v][i] <= val)
   v += (1 << i);
 return v;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  mx[i][0] = a[i];
 }
 for (int j=1; j<LG; j++)
  for (int i=0; i<n; i++)
   if (i + (1 << (j-1)) < n)
    mx[i][j] = max(mx[i][j-1], mx[i+(1 << (j-1))][j-1]);
   else
    mx[i][j] = mx[i][j-1];
 double ans = 0;
 for (int i=0; i<n; i++)
 {
  pre[0] = suf[0] = i;
  for (int j=1; j<M; j++)
  {
   pre[j] = pre[j-1] == -1 ? -1 : prv(pre[j-1], a[i]);
   suf[j] = suf[j-1] == n ? n : nxt(suf[j-1], a[i]);
  }
  double pp = 0, ps = 0;
  for (int j=1; j<M; j++)
   pp += 1.0 * (pre[j-1] - pre[j]) / (1LL << j);
  for (int k=1; k<M; k++)
   ps += 1.0 * (suf[k] - suf[k-1]) / (1LL << k);
  ans += 1.0 * pp * ps * 2 * a[i] / n / n;
 }
 cout << setprecision(15) << fixed << ans << "\n";
 return 0;
}