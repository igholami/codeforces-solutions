#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 2e5 + 100;
 string s;
bool t[N];
  int main()
{
 ios :: sync_with_stdio(false);
  cin >> s;
 int m;
 int n = s.length();
 cin >> m;
 for (int i=0; i<m; i++)
 {
  int x;
  cin >> x;
  x--;
  t[x] = !t[x];
  t[n-x-1] = !t[n-x-1];
 }
  bool fil = 0;
  for (int i=0; i<n; i++)
 {
  if (t[i] && i < n/2)
   fil = !fil;
  if (fil)
   cout << s[n-i-1];
  else
   cout << s[i];
  if (t[i] && i >= n/2)
   fil = !fil;
 }
}