#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int MOD = 1e9 + 7;
const int N = 5e6 + 7;
 bool mark[N];
ll cnt[N], sum[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  ll p, q;
 cin >> p >> q;
  for (int i=2; i<N; i++)
 {
  cnt[i] = cnt[i-1];
  if (!mark[i])
  {
   cnt[i]++;
   for (int j=2*i; j<N; j+=i)
    mark[j] = 1;
  }
 }
  for (int j=1; j<N; j++)
 {
  sum[j] = sum[j-1];
   int t = j;
   int k = 1;
  while(t)
   t /= 10, k*=10;
  k/=10;
   int k2 = 1;
   bool flag = 1;
   while(k)
  {
   if (j / k % 10 != j / k2 % 10)
    flag = 0;
   k /= 10;
   k2 *= 10;
  }
   if (flag)
   sum[j]++;
 }
  for (int i=N-1; i>=1; i--)
  if (cnt[i] * q <= sum[i] * p)
  {
   cout << i << "\n";
   return 0;
  }
  cout << "Palindromic tree is better than splay tree" << "\n";
  return 0;
}