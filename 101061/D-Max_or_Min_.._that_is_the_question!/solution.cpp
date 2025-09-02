#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while (t--)
 {
  int a[5];
  for (int i=0; i<5; i++)
   cin >> a[i];
  sort(a, a+5);
  cout << a[4] * a[3] << "\n";
 }
  return 0;
}