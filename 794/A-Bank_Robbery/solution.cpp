#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int x[N];
int main()
{
 ios::sync_with_stdio(false);
  int a, b, c, n;
 cin >> a >> b >> c >> n;
 for (int i=0; i<n; i++)
  cin >> x[i];
 sort(x, x+n);
 int p = upper_bound(x, x+n, b) - x;
 int q = lower_bound(x, x+n, c) - x;
 cout << q - p << "\n";
  return 0;
}