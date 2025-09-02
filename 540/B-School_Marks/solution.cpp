#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
#include <set>
 using namespace std;
 typedef long long ll;
 const int N = 1e4 + 10;
const ll INF = 2e9 + 7;
const ll MOD = 1e9 + 7;
 int a[N];
vector<int> ans;
 int main()
{
 ios :: sync_with_stdio(false);
  int n, k, p, x, y;
 cin >> n >> k >> p >> x >> y;
  ll sum = 0;
  for (int i=0; i<k; i++)
 {
  cin >> a[i];
  sum += a[i];
 }
  if (sum + n - k > x)
 {
  cout << -1 << "\n";
  return 0;
 }
  ll need = x - sum;
  for (int i=k; i<n; i++)
 {
  a[i] = 1;
  need--;
 }
  for (int i=k; i<n && need >= y-1; i++)
 {
  a[i] = y;
  need -= y - 1;
 }
  for (int i=k; i<n; i++)
 {
  ans.push_back(a[i]);
 }
  sort(a, a+n);
  if (a[n/2] < y)
 {
  cout << -1 << "\n";
  return 0;
 }
  for (int i=0; i<ans.size(); i++)
  cout << ans[i] << " ";
   return 0;
}