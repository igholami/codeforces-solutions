#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n, a, b;
 cin >> n >> a >> b;
 a--;
 a += b;
 a %= n;
 a += n;
 a %= n;
 cout << a+1 << "\n";
  return 0;
}