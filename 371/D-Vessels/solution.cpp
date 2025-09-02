#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 7;
 int a[N], nxt[N], v[N];
 int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  nxt[i] = i+1;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  v[i] = a[i];
 }
 int q;
 cin >> q;
 while(q--)
 {
  int t;
  cin >> t;
  if (t == 1)
  {
   int p, x;
   cin >> p >> x;
   p--;
   int pos = p;
   while (p < n && x > 0)
   {
    int use = min(x, a[p]);
    a[p] -= use;
    x -= use;
    if (x > 0)
     p = nxt[p];
   }
   while (pos < p)
   {
    int tmp = pos;
    pos = nxt[pos];
    nxt[tmp] = p;
   }
  }
  else
  {
   int p;
   cin >> p;
   p--;
   cout << v[p] - a[p] << "\n";
  }
 }
 return 0;
}