#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e6 + 7;
const int MOD = 1e9 + 7;
 inline int add(int v, ll u)
{
 v += u % MOD;
 v %= MOD;
 v += MOD;
 v %= MOD;
 return v;
}
 int a[N], n;
  int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i]--;
 }
  int sum = 0, fst = 0, snd = 0, ans = 0;
  for (int i=0; i<n; i++)
 {
  int ths = a[i];
  int prv = i==0 ? 0 : a[i-1];
  prv = min(prv, ths);
  int sim = 0;
  if (fst < prv)
   sim = add(sim, 1LL * sum * fst % MOD);
  else
   sim = add(sim, 1LL * sum * prv % MOD);
  if (snd < prv)
   sim = add(sim, snd);
  else
   sim = add(sim, prv);
  sum = sim;
  fst = prv;
  snd = ths;
  ans = add(ans,1LL * sim * fst % MOD + snd);
 }
 cout << ans << "\n";
 return 0;
}