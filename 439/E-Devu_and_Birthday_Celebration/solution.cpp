#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int MOD = 1e9 + 7;
 vector<int> dv[N];
vector<pair<int, int> > dod[N];
int cnt[N];
int fact[N], inv[N];
 int bpow(int a, int b)
{
 int out = 1;
 while (b)
 {
  if (b & 1)
   out = 1LL * out * a % MOD;
  a = 1LL * a * a % MOD;
  b >>= 1;
 }
 return out;
}
 int c(int a, int b)
{
 if (a > b)
  return 0;
 return 1LL * fact[b] * inv[a] % MOD * inv[b-a] % MOD;
}
 int add(int a, int b)
{
 a += b;
 a %= MOD;
 if (a < 0)
  a += MOD;
 return a;
}
 int main()
{
 ios::sync_with_stdio(false);
 for (int i = 1; i < N; i++)
 {
  for (int j = i; j < N; j += i)
   dv[j].push_back(i); 
  for (int j=dv[i].size()-1; j>=0; j--)
   for (int k=j+1; k<dv[i].size(); k++)
    if (dv[i][k] % dv[i][j] == 0)
     dod[i].push_back({j, k});
 }
  fact[0] = 1;
 for (int i=1; i<N; i++)
  fact[i] = 1LL * fact[i-1] * i % MOD;
 inv[N-1] = bpow(fact[N-1], MOD - 2);
 for (int i=N-1; i>0; i--)
  inv[i-1] = 1LL * inv[i] * i % MOD;
  int q;
 cin >> q;
 while(q--)
 {
  int n, f;
  cin >> n >> f;
  for (int i=dv[n].size()-1; i>=0; i--)
   cnt[i] = c(f-1, n / dv[n][i] - 1);
  for (auto p : dod[n])
   cnt[p.first] = add(cnt[p.first], -cnt[p.second]);
  cout << cnt[0] << "\n";
 }
}