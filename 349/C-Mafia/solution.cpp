#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int a[N], n;
bool cando(ll x)
{
 ll cnt = 0;
 for (int i=0; i<n; i++)
  if (x >= a[i])
   cnt += x - a[i];
  else
   return false;
 return cnt >= x;
}
int main()
{
 ios::sync_with_stdio(false);
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 ll l = 0, r = 1e10 + 7;
 while (r - l > 1)
 {
  ll mid = (r + l) / 2;
  if (cando(mid))
   r = mid;
  else
   l = mid;
 }
 cout << r << "\n";
 return 0;
}