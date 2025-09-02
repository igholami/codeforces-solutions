#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll k, a, b;
 cin >> k >> a >> b;
 ll A = a / k;
 a %= k;
 ll B = b / k;
 b %= k;
 if ((a && !B) || (b && !A))
  cout << "-1\n";
 else
  cout << A + B << "\n";
  return 0;
}