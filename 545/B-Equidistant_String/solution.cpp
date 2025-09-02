#include <iostream>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 100;
 string s, t, p;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s >> t;
  int n = s.length();
  p.resize(n);
  int x = 0;
 for (int i=0; i<n; i++)
  if (s[i] != t[i])
  {
   if (x & 1)
    p[i] = s[i];
   else
    p[i] = t[i];
   x++;
  }
  else
   p[i] = '1';
  if (x & 1)
  cout << "impossible\n";
 else
  cout << p << "\n";
  return 0;
}