#include <bits/stdc++.h>
using namespace std;
int main()
{
 long long int n, ans = 0, prv = -1;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  bool t; cin >> t;
  if (t)
  {
   if (prv != -1)
    ans *= i - prv;
   else
    ans++;
   prv = i;
  }
 }
 cout << ans << "\n";
}