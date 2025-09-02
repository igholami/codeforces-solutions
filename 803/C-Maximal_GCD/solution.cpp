#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll n, k;
 cin >> n >> k;
 if (n * 2 / k < k + 1)
 {
  cout << "-1\n";
  return 0;
 }
 ll K = k * (k + 1) / 2;
 ll gcd = 0;
 for (ll i=1; i*i<=n; i++)
  if (n % i == 0)
  {
   if (n / i >= K)
    gcd = max(gcd, i);
   if (i >= K)
    gcd = max(gcd, n / i);
  }
 if (gcd == 0)
  cout << "-1\n";
 else
 {
  n /= gcd;
  for (int i=0; i<k; i++)
   cout << (i+1 + (i == k-1 ? n - K : 0)) * gcd << " ";
  cout << "\n";
 }
  return 0;
}