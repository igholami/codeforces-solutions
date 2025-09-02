#include <bits/stdc++.h>
using namespace std;
const int N = 1e2 + 7;
int a[N];
int main()
{
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> a[i];
 sort(a, a+n);
 int ans = 0;
 for (int i=n-1; i>=0 && m > 0; i--)
  ans++, m -= a[i];
 cout << ans << "\n";
 return 0;
}