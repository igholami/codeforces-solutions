#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n;
 cin >> n;
  int min1, min2, min3, max1, max2, max3;
 cin >> min1 >> max1;
 cin >> min2 >> max2;
 cin >> min3 >> max3;
  int a1 = min(max1, n - min2 - min3);
 n -= a1;
 int a2 = min(max2, n - min3);
 n -= a2;
 int a3 = n;
  cout << a1 << " " << a2 << " " << a3 << "\n";
 return 0;
}