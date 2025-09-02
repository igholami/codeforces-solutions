#include <bits/stdc++.h>
using namespace std;
const int N = 2e3 + 7;
int par[N];
int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> par[i];
  par[i]--;
 }
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  int out = 1, v = i;
  while (par[v] >= 0)
   v = par[v], out++;
  ans = max(ans, out);
 }
 cout << ans << "\n";
}