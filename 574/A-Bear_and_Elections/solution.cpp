#include <bits/stdc++.h>
using namespace std;
const int N = 100 + 7;
int a[N];
int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int ans = 0;
 bool flag = 1;
 while (flag)
 {
  int mx = 0;
  for (int i=1; i<n; i++)
   if (a[mx] <= a[i])
    mx = i;
  if (mx == 0)
   flag = false;
  else
  {
   a[mx]--;
   a[0]++;
   ans++;
  }
 }
 cout << ans << "\n";
}