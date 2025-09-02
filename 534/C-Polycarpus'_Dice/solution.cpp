#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
 using namespace std;
 typedef long long ll;
 const int N = 2e5 + 100;
const ll inf = 2e9 + 7;
const ll MOD = 1e9 + 7;
 ll d[N];
 int main()
{
 ios :: sync_with_stdio(false);
  ll sum = 0;
  int n;
 cin >> n;
  ll A;
 cin >> A;
  for (int i=0; i<n; i++)
 {
  cin >> d[i];
  sum += d[i];
 }
  for (int i=0; i<n; i++)
 {
  ll out = 0;
  if (A > sum - d[i] + 1)
   out += A - (sum - d[i] + 1);
  if (A < n - 1 + d[i])
   out += n - 1 + d[i] - A;
  cout << out << " ";
 }
  return 0;
}