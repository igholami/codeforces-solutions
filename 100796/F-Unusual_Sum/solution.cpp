#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
 int t;
 cin >> t;
 cout << setprecision(10) << fixed;
 while (t--)
 {
  ll a, b;
  cin >> a >> b;
  b++;
  cout << (ld)(b-a) / (ld)(a) / (ld)(b) << "\n";
 }
 return 0;
}