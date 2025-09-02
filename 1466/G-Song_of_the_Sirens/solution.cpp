#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
 string sx[N];
int cnt[N][26];
int pw[N];
int inv[N];
int nn;
 ll solve(string t, int ii, int n) {
 string s = sx[ii];
 if (ii > n)
  return 0;
 int ts = t.size();
 int ss = s.size();
 ll res = 0;
 //cout << ii << " " << n << ":  " << ts <<   " " << ss << " " << s << " " << t << "\n";
 if (ts <= ss) {
  for (int i=0; i+ts <= ss; i++)
  {
   bool ok = true;
   for (int j=0; j<ts; j++)
    if (t[j] != s[i+j])
     ok = false;
   if (ok)
    res = (res + pw[n-ii]) % MOD;
  }
  //cout << res << "   vv\n";
  for (int i=0; i<ts; i++)
  {
   bool ok = true;
   for (int j=0; j<i; j++)
    if (t[j] != s[ss-i+j])
     ok = false;
   for (int j=i+1; j<ts; j++)
    if (t[j] != s[j-i-1])
     ok = false;
   if (ok)
   {
    //cout << i << " " << t[i] <<  " " << res <<  " " << cnt[ii+1][t[i]-'a'] << " " << cnt[n][t[i]-'a'] <<  "   %%\n";
    res = (res + 1LL * (cnt[ii+1][t[i]-'a'] - cnt[n+1][t[i]-'a'] + MOD) * inv[nn-n]) % MOD;
   }
  }
  //cout << res << "   ^^\n";
  return res;
 }
 for (int i=0; i<=ss; i++)
 {
  string ress = "";
  int p = i;
  bool ok = true;
  for (int j=0; j<ts; j++)
  {
   if (p == ss)
    ress.push_back(t[j]);
   else if (t[j] != s[p]) {
    ok = false;  
    break;
   }
   p = (p == ss) ? 0 : p+1;
  }
  if (ok)
  {
   //cout << ii << " " << ress << " *\n";
   res = (res + solve(ress, ii+1, n)) % MOD;
  }
 }
 return res;
 }
 ll bpow(ll a, ll b) {
 ll res = 1;
 while(b) {
  if (b & 1) {
   res = res * a % MOD;
  }
  a = a * a % MOD;
  b >>= 1;
 }
 return res;
}
 int main() {
 ios::sync_with_stdio(false);
  pw[0] = 1;
 for (int i=1; i<N; i++)
  pw[i] = pw[i-1] * 2 % MOD;
 inv[N-1] = bpow(pw[N-1], MOD-2);
 for (int i=N-1; i>0; i--)
  inv[i-1] = inv[i] * 2 % MOD;
  int n, q;
 cin >> n >> q;
 nn = n;
 string t;
 cin >> sx[0] >> t;
 for (int i=0; i<(int)t.size(); i++)
 {
  sx[i+1] = "";
  sx[i+1].push_back(t[i]);
 }
 for (int i=n; i>=0; i--) {
  for (int j=0; j<26; j++)
   cnt[i][j] = cnt[i+1][j];
  for (auto c: sx[i])
   cnt[i][c-'a'] = (cnt[i][c-'a'] + pw[n-i]) % MOD;
 }
  while(q--) {
  int x;
  string t;
  cin >> x >> t;
  cout << solve(t, 0, x) << "\n";
 }
     return 0;
}