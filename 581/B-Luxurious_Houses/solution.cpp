#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int a[N], ans[N];
int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int mx = 0;
 for (int i=n-1; i>=0; i--)
 {
  ans[i] = max(mx - a[i] + 1, 0);
  mx = max(mx, a[i]);
 }
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
 return 0;
}