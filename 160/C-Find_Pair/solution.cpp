#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int a[N];
 int main()
{
 ll n;
 ll k;
 cin >> n >> k;
 k--;
  for (int i=0; i<n; i++)
  cin >> a[i];
  sort(a, a+n);
  ll first = 0;
  for (ll i=0; i<=n; i++)
 {
  if (i > 0 && a[i] == a[i-1])
   continue;
  if (i * n > k)
  {
   first = i - 1;
   while (first > 0 && a[first - 1] == a[first])
    first--;
   break;
  }
 }
  ll cnt = 0;
 for (int i=0; i<n; i++)
  if (a[i] == a[first])
   cnt++;
  ll second = 0;
  for (ll i=0; i<=n; i++)
 {
  if (i > 0 && a[i] == a[i-1])
   continue;
  if (first * n + i * cnt > k)
  {
   second = i - 1;
   break;
  }
 }
  cout << a[first] << " " << a[second] << "\n";
}