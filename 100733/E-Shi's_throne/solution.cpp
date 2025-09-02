#include <bits/stdc++.h>
using namespace std;
 const int N = 1e6 + 7;
 int a[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n, k;
 cin >> n >> k;
 k--;
  for (int i=0; i<n; i++)
  cin >> a[i];
  sort(a, a+n);
  cout << a[k] << "\n";
}