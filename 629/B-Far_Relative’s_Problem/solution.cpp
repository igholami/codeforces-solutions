#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5000 + 7;
int a[N], b[N];
char c[N];
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> c[i] >> a[i] >> b[i];
 int mx = 0;
 for (int i=1; i<=366; i++)
 {
  int cntm = 0, cntf = 0;
  for (int j=0; j<n; j++)
   if (i >= a[j] && i <= b[j])
   {
    if (c[j] == 'M')
     cntm++;
    else
     cntf++;
   }
  mx = max(mx, 2 * min(cntm, cntf));
 }
 cout << mx << "\n";
 return 0;
}