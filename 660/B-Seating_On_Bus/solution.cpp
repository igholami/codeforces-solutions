#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
 {
  if (2*i + 2*n < m)
   cout << 2*i + 2*n + 1 << " ";
  if (2*i < m)
   cout << 2*i + 1 << " ";
  if (2*i + 2*n + 1 < m)
   cout << 2*i + 2*n + 2 << " ";
  if (2*i + 1 < m)
   cout << 2*i + 2 << " ";
 }
 cout << "\n";
 return 0;
}