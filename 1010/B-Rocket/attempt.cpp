#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 30 + 7;
int cof[N];
 int ask(int y)
{
 cout << y << "\n" << flush;
 int x;
 cin >> x;
 if (x == 0)
  exit(0);
 return x;
}
 int main()
{
 ios::sync_with_stdio(false);
  int m, n;
 cin >> m >> n;
 for (int i=0; i<n; i++)
 {
  int x = ask(i+1);
  cof[i] = x;
 }
 int l = n, r = m, i = 0;
 while (r - l > 1)
 {
  int mid = (l + r + 1) / 2;
  int res = ask(mid) * cof[i++];
  if (res == 1)
   l = mid;
  else
   r = mid - 1;
 }
 ask(r);
 return 0;
}