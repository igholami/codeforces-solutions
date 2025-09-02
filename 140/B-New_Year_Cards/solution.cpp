#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 300 + 7;
 int a[N][N];
int b[N];
pair<int, int> c[N];
int n;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
  {
   cin >> a[i][j];
   a[i][j]--;
  }
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  b[--x] = i;
 }
 int x = 0, y = -1;
 c[0] = {0, -1};
 for (int i=1; i<n; i++)
 {
  if (b[i] < b[x])
   y = x, x = i;
  else if (y == -1 || b[i] < b[y])
   y = i;
  c[i] = {x, y};
 }
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   if (a[i][j] != i)
   {
    bool flag = false;
    for (int k=0; k<n; k++)
     if (c[k].first == a[i][j] || (c[k].first == i && c[k].second == a[i][j]))
     {
      cout << k + 1 << " ";
      flag = true;
      break;
     }
    if (flag)
     break;
   } 
 cout << "\n";
 return 0;
}