#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 21 + 2;
const int M = 21;
const int MOD = 1e9 + 7;
 int cnt[N+1];
int inv[N+1], fact[N+1];
vector<int> dv[N];
vector<int> imp[N];
unordered_map<int, int> mp[N];
 inline ll bpow(ll a, ll b)
{
 ll res = 1;
 while (b)
 {
  if (b & 1)
   res = res * a % MOD;
  a = a * a % MOD;
  b >>= 1;
 }
 return res;
}
 inline ll fix(ll a)
{
 if (a < 0)
  a += MOD;
 if (a >= MOD)
  a -= MOD;
 return a;
}
 inline ll C(int a, int b)
{
 if (b > a)
  return 0;
 return 1LL * fact[a] * inv[b] % MOD * inv[a - b] % MOD;
}
 int main()
{
 fact[0] = 1;
 for (int i=1; i<N; i++)
  fact[i] = 1LL * fact[i-1] * i % MOD;
 inv[N-1] = bpow(fact[N-1], MOD - 2);
 for (int i=N-1; i>0; i--)
  inv[i-1] = 1LL * inv[i] * i % MOD;
 for (int i=2; i<N; i++)
  if (cnt[i] == 0)
  {
   for (int j=i; j<N; j+=i)
   {
    int x = j;
    int tmp = 0;
    while (x % i == 0)
     x /= i, tmp++;
    imp[j].push_back(tmp);
    cnt[j]++;
   }
  }
 for (int i=1; i<N; i++)
  for (int j=i; j<N; j+=i)
   dv[j].push_back(i);
 int q;
 scanf("%d", &q);
 while (q--)
 {
  int r, n;
  scanf("%d %d", &r, &n);
  if (mp[r].count(n))
  {
   printf("%d\n", mp[r][n]);
   continue;
  }
  int res = 0;
  for (auto x : dv[n])
  {
   vector<int> tmp;
   int num = n / x;
   ll val = 1;
   for (auto v : imp[num]) 
    val = val * C(r + v - 1, v) % MOD;
   res = (res + (1LL << cnt[x]) * val) % MOD;
  }
  mp[r][n] = res;
  printf("%d\n", res);
 }
  return 0;
}