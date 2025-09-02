#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double dl;
 const int N = 1e5 + 10;
 int b[N];
pair<int, int> a[N];
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n;
 cin >> n;
  for (int i=1; i<=n; i++)
 {
  cin >> a[i].first;
  a[i].second = i;
 }
  sort(a+1, a+n+1);
 reverse(a+1, a+n+1);
  int cnt = 0;
 for (int i=1; i<=n; i++)
 {
  if (a[i].first != a[i-1].first)
   cnt = i;
  b[a[i].second] = cnt;
 }
  for (int i=1; i<=n; i++)
  cout << b[i] << " ";
  return 0;
}