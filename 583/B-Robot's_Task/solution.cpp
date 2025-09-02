#include <bits/stdc++.h>
using namespace std;
const int N = 1e3 + 7;
int a[N];
int main()
{
 int n, ans = 0, doc = 0, pos = 0, dir = 1;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int cnt = n;
 while(cnt > 0)
 {
  ans++;
  for (int j=pos; j<n && j >= 0; j+=dir)
   if (a[j] <= doc)
   {
    doc++;
    cnt--;
    pos = j;
    a[j] = 1e5 + 7;
   }
  dir *= -1;
 }
 cout << ans - 1 << "\n";
}