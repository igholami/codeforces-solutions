#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstring>
 using namespace std;
 typedef long long ll;
 const int N = 10000;
 int a[N], b[N];
bool flag[N];
 int main()
{
 ios :: sync_with_stdio();
  int n, x, y;
 cin >> n >> x >> y;
  for (int i=0; i<n; i++)
 {
  cin >> a[i] >> b[i];
  a[i]-=x;
  b[i]-=y;
 } 
  for (int i=0; i<n; i++)
  if (!flag[i])
   for (int j=i+1; j<n; j++)
    if (!flag[j])
    {
     if (a[j] == 0 && a[i] == 0)
      flag[j] = 1;
     else if (b[j] == 0 && b[i] == 0)
      flag[j] = 1;
     else if (b[j]*a[i] == a[j]*b[i] && a[i] != 0 && b[i] != 0 && a[j] != 0 && b[j] != 0)
      flag[j] = 1;
    }
  int ans = 0;
  for (int i=0; i<n; i++)
  if (!flag[i])
  {
   ans++;
  }
  cout << ans;
  return 0; 
}