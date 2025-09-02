#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int p0, p1;
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  if (x == 1)
   p0 = i;
  if (x == n)
   p1 = i;
 }
 cout << max(n - 1 - min(p0, p1), max(p0, p1)) << "\n";
  return 0;
}