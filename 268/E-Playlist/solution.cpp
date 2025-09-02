#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 7;
 pair<int, double> a[N];
 bool cmp(pair<int, double> a, pair<int, double> b)
{
 return a.first * a.second * (1 - b.second) > b.first * b.second * (1 - a.second);
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i].first >> a[i].second;
  a[i].second /= 100;
 }
  sort(a, a+n, cmp);
  double sum = 0, ans = 0;
 for (int i=0; i<n; i++)
 {
  ans += a[i].first;
  ans += sum * (1 - a[i].second);
  sum += a[i].first * a[i].second;
 }
  cout.precision(12);
 cout << fixed;
 cout << ans << "\n";
 return 0;
}