#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 int sign(int x)
{
 return x == 0 ? 0 : x > 0 ? 1 : -1;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 ll neg = 0, pos = 1;
 ll now = 1; 
 ll tneg = 0, tpos = 0;
 for (int i=0; i<=n; i++)
 {
  int x = 0;
  if (i < n)
   cin >> x;
  x = sign(x);
  if (x == 0)
  {
   tneg += pos * neg;
   tpos += pos * (pos - 1) / 2;
   tpos += neg * (neg - 1) / 2;
   now = pos = 1;
   neg = 0;
  }
  else 
  {
   now *= x;
   if (now < 0)
    neg++;
   else
    pos++;
  }
 }
 cout << tneg << " " << 1LL * n * (n+1) / 2 - tpos - tneg << " " << tpos << "\n";
}