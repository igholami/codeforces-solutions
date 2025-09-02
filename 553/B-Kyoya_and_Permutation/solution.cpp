#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 1e4 + 7;
 ll f[N];
ll x[N];
vector<bool> a;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  ll n, k;
 cin >> n >> k;
 k--;
  f[0] = 1, f[1] = 2;
 int cnt = 2;
 while (f[cnt-1] + f[cnt-2] <= k)
 {
  f[cnt] = f[cnt-1] + f[cnt-2];
  cnt++;
 }
  for (int i=0; i<n; i++)
  x[i] = n - i;
  for (int i=cnt-1; i>=0; i--)
 {
  if (k >= f[i])
  {
   a.push_back(1);
   k -= f[i];
  }
  else
   a.push_back(0);
 }
  reverse(a.begin(), a.end());
  for (int i=0; i<a.size(); i++)
  if (a[i])
   swap(x[i], x[i+1]);
  for (int i=n-1; i>=0; i--)
  cout << x[i] << " ";
 cout << "\n";
  return 0;
}