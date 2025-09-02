#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int mark[N], col[N];
int f[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m = 0;
 cin >> n;
 memset(mark, -1, sizeof mark);
 for (int i=0; i<n; i++)
 {
  cin >> f[i];
  f[i]--;
  if (f[i] == i)
  {
   col[m] = i;
   mark[i] = m++;
  }
 }
 for (int i=0; i<n; i++)
  if (mark[f[i]] == -1)
  {
   cout << "-1\n";
   return 0;
  }
 cout << m << "\n";
 for (int i=0; i<n; i++)
  cout << mark[f[i]] + 1 << " ";
 cout << "\n";
 for (int i=0; i<m; i++)
  cout << col[i]+1 << " ";
 cout << "\n";
  return 0;
}