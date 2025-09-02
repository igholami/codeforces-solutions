#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e6 + 7;
 int rem[N];
int par[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  cin >> par[i];
  par[i]--;
 }
 for (int i=1; i<=n; i++)
  if (n % i == 0)
  {
   memset(rem, 0, sizeof rem);
   bool flag = true;
   int sz = n / i;
   for (int j=n-1; j>=0; j--)
   {
    rem[j]++;
    if (rem[j] > sz)
    {
     flag = false;
     break;
    }
    if (rem[j] != sz)
     rem[par[j]] += rem[j];
   }
   if (flag && rem[0] == sz)
    cout << i << " ";
  }
 cout << "\n";
 return 0;
}