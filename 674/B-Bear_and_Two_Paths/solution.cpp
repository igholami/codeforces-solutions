#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int a[N];
bool mark[N];
int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=0; i<4; i++)
  cin >> a[i];
 for (int i=1; i<=5; i++)
 {
  bool flag = true;
  for (int j=0; j<4; j++)
   if (a[j] == i)
    flag = false;
  if (flag)
  {
   a[4] = i;
   break;
  }
 }
 for (int i=0; i<5; i++)
  mark[a[i]] = true;
 if (k <= n || n == 4)
 {
  cout << "-1\n";
  return 0;
 }
 cout << a[0] << " " << a[2] << " " << a[4] << " " << a[3] << " ";
 for (int i=1; i<=n; i++)
  if (!mark[i])
   cout << i << " ";
 cout << a[1] << "\n";
 cout << a[2] << " " << a[0] << " " << a[4] << " " << a[1] << " ";
 for (int i=n; i>0; i--)
  if (!mark[i])
   cout << i << " ";
 cout << a[3] << "\n";
 return 0;
}