#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 cout << n / 7 * 2 + max(0, n % 7 - 5) << " " << n / 7 * 2 + min(n % 7, 2) << "\n";
  return 0;
}