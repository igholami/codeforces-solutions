#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n, c = 0;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  if (x)
   c++;
 }
 if ((n > 1 && c == n-1) || (n == 1 && c == 1))
  cout << "YES\n";
 else
  cout << "NO\n";
 return 0;
}