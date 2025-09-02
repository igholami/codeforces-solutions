#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n, x = 0;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int a, b;
  cin >> a >> b;
  if (a > b)
   x++;
  else if (a < b)
   x--;
 }
 if (x > 0)
  cout << "Mishka\n";
 else if (x < 0)
  cout << "Chris\n";
 else
  cout << "Friendship is magic!^^\n";
 return 0;
}