#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 ll dp[100], dv[100];
 ll calc(int n, int k,  ll x)
{
 bool smaller = false;
 for (int i=n-1; i>=0; i--)
 {
  int modbit = n-1 -(n-1-i) % k;
  if (((x >> modbit) & 1) > ((x >> i) & 1))
  {
   smaller = true;
   break;
  }
  else if (((x >> modbit) & 1) < ((x >> i) & 1))
   break;
 }
 ll num = x >> (n-k);
 if (smaller)
  num--;
 return num - (1LL << (k-1)) + 1LL;
}
 ll solve(ll num)
{
 ll ans = 0;
 for (int i=0; 1LL << i <= num; i++)
 {
  int n = i+1;
  int cnt = 0;
  for (int j=1; j<n; j++)
   if (n % j == 0)
   {
    dv[cnt] = j;
    dp[cnt] = calc(n, j, min((1LL << (i+1)) - 1, num));
    cnt++;
   }
  for (int j=0; j<=cnt; j++)
   for (int k=j+1; k<cnt; k++)
    if (dv[k] % dv[j] == 0)
     dp[k] -= dp[j];
  for (int j=0; j<cnt; j++)
  {
   ans += dp[j];
  }
 }
 return ans;
}
 int main()
{
 ll l, r;
 cin >> l >> r;
 cout << solve(r) - solve(l-1) << "\n";
}