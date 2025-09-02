#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while (t--)
 {
  string s, a, b;
  int n;
  cin >> s >> n;
  {
   int tmp = n;
   for (int i=0; i<(int)s.size(); i++)
   {
    while (tmp && a.size() && s[i] < a.back())
     a.pop_back(), tmp--;
    a.push_back(s[i]);
   }
   while (tmp--)
    a.pop_back();
  }
  {
   int tmp = n;
   for (int i=0; i<(int)s.size(); i++)
   {
    while (tmp && b.size() && s[i] > b.back())
     b.pop_back(), tmp--;
    b.push_back(s[i]);
   }
   while (tmp--)
    b.pop_back();
  }
  cout << a << "\n" << b << "\n";
 }
  return 0;
}