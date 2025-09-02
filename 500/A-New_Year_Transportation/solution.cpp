#include <iostream>
#include <algorithm>
#include <cmath>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1e5+100;
 int f[N], a[N];
 int main()
{
 int n, t;
 cin >> n >> t;
  for (int i=1; i<=n; i++)
  cin >> a[i];
  int i = 1;
 while (i<n)
 {
  f[i] = 1;
  i += a[i];
 }
  f[i] = 1;
  if (f[t])
  cout << "YES";
 else
  cout << "NO";
  }