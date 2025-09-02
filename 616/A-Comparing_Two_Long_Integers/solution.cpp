#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
string s, t;
int main()
{
 ios::sync_with_stdio(false);
 cin >> s >> t;
 int p = 0, q = 0;
 while (p < s.length() && s[p] == '0')
  p++;
 while (q < t.length() && t[q] == '0')
  q++;
 int sl = s.length() - p;
 int tl = t.length() - q;
 if (sl > tl)
 {
  cout << ">\n";
  return 0;
 }
 if (sl < tl)
 {
  cout << "<\n";
  return 0;
 }
 for (int i=0; i<sl; i++)
 {
  if (s[i+p] < t[q+i])
  {
   cout << "<\n";
   return 0;
  }
  if (s[i+p] > t[q+i])
  {
   cout << ">\n";
   return 0;
  }
 }
 cout << "=\n";
 return 0;
}