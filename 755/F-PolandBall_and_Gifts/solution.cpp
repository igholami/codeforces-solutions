#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 17;
const int SQ = 2000 + 7;
const int M = 5e5 + 7;
  int p[N];
bool mark[N];
int sz[N], cnt[N];
 bool dp[M];
int c[N];
int n, k;
vector<int> all;
  int main()
{
 scanf("%d %d", &n, &k);
 k = n-k;
 for (int i=0; i<n; i++)
 {
  scanf("%d", p + i);
  p[i]--;
 }
 for (int i=0; i<n; i++)
  if (!mark[i])
  {
   int v = p[i], cnt = 1;
   while (v != i)
   {
    cnt++;
    mark[v] = true;
    v = p[v];
   } 
   all.push_back(cnt);
  }
 int m = all.size();
 for (int i=0; i<m; i++)
  sz[i] = all[i];
 sort(sz, sz+m);
 m = unique(sz, sz+m) - sz;
 for (auto x : all)
 {
  x = lower_bound(sz, sz+m, x) - sz;
  cnt[x]++;
 }
 dp[0] = 1;
 for (int i=m-1; i>=0; i--)
 {
  for (int j=0; j<=n/2; j++)
   c[j+sz[i]] = c[j] + dp[j];
  for (int j=0; j<=n/2; j++)
   dp[j] = (c[j+sz[i]] - (j - sz[i] * cnt[i] >= 0 ? c[j - sz[i] * cnt[i]] : 0) > 0);
 }
 int ok = 0, odd = 0;
 for (auto x : all)
  ok += x / 2, odd += x & 1;
 int tmp = k;
 int mn = 0;
 tmp = max(0, tmp - ok);
 if (tmp)
 {
  int need = min(odd, tmp);
  tmp -= need;
  mn += need;
 }
 mn += tmp * 2;
 printf("%d %d\n", n - (dp[min(k, n-k)] ? k : k - 1), n - mn);
 return 0;
}