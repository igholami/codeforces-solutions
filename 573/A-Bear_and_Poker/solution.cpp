#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
  ll prev = -1;
  for (int i=0; i<n; i++)
 {
  ll a;
  cin >> a;
  while (a % 2 == 0)
   a /= 2;
  while (a % 3 == 0)
   a /= 3;
  if (prev != -1 && prev != a)
  {
   cout << "No\n";
   return 0;
  }
  prev = a;
 }
  cout << "Yes\n";
 return 0;
}