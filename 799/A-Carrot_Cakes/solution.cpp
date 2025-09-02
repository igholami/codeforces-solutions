#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
  int main()
{
 ios::sync_with_stdio(false);
  int n, t, k, d;
 cin >> n >> t >> k >> d;
 int A = (n + k - 1) / k * t;
 if (A > d + t)
  cout << "YES\n";
 else
  cout << "NO\n";
 return 0;
}