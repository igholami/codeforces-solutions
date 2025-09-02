#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 int x = 1, cnt = 0;
 k--;
 while (x <= k)
 {
  k -= x;
  x++;
 }
 for (int i=0; i<n; i++)
 {
  cin >> x;
  if (i == k)
   cout << x << "\n";
 }
  return 0;
}