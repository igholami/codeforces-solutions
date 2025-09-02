#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 5e5 + 7;
 ll t[N];
ll n, k, med;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> k;
 ll sum = 0;
 for (int i=0; i<n; i++)
 {
  cin >> t[i];
  sum += t[i];
 }
 sort(t, t+n);
   ll l = t[0], r = t[n-1];
 ll p = 1, x = k;
 while (p < n && (t[p] - t[p-1]) * p <= x)
  x -= (t[p] - t[p-1]) * p, p++;
 l = t[p-1] + x / p;
 p = 1, x = k;
 while (p < n && (t[n-p] - t[n-p-1]) * p <= x)
  x -= (t[n-p] - t[n-p-1]) * p, p++;
 r = t[n-p] - x / p;
 if (r <= l)
  cout << (sum % n != 0) << "\n";
 else
  cout << r - l << "\n";
 return 0;
}