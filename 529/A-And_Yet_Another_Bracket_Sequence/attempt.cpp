#include <algorithm>
#include <cmath>
#include <iostream>
  using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 2e5 + 100;
const int MOD = 1e9 + 7;
 string s;
int ans [N];
 int main()
{
 ios :: sync_with_stdio(false);
  int cnt = 0;
 cin >> s;
  int n = s.size();
  for (int i = 0; i<n; i++)
  if (s[i] == '(')
   cnt ++;
  else
   cnt --;
   int p2 = 0;
 int aft = 0;
  if (cnt != n && cnt != -n)
 {
  for (int p1=0; p1 < n; p1 ++)
  {
   if (s[p1] == '(')
   {
    while (s[p2] != ')' || aft < 0)
    {
     p2 ++;
     p2 %= n;
     aft ++;
    }
        ans[p1] = aft;
         // cout << p1 << " : " << ans[p1] << "\n";
   }
   aft--;
  }
   int Max = 0;
  int ind = 0;
  for (int i=0; i<n; i++)
   if (ans[i] > Max && s[i] == '(')
   {
    Max = ans[i];
    ind = i;
   }
   for (int i=0; i<-cnt; i++)
   cout << "(";
   for (int i=0; i<n; i++)
   cout << s[(i+ind) % n];
   for (int i=0; i<cnt; i++)
   cout << ")";
  }
 else
 {
  for (int i=0; i<n; i++)
   cout << "(";
  for (int i=0; i<n; i++)
   cout << ")";
 }
    return 0;
}