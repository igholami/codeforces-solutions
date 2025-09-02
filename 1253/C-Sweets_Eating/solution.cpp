#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
int a[N];
ll b[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> a[i];
 sort(a, a+n);
 ll sum = 0;
 for (int i=0; i<n; i++)
 {
  sum += a[i];
  sum += b[i % m];
  b[i % m] += a[i];
  cout << sum << " ";
 }
 cout << "\n";
  return 0;
}