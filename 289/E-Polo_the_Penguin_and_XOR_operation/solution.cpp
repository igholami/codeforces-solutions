#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
int a[N];
 int main()
{
 int n;
 cin >> n;
    for (int i=0; i<=n; i++)
  a[i] = i;
 ll ans;
 for (int i=n; i>0; i--)
  if (a[i] == i)
  {
   int p = (1 << (32 - __builtin_clz(i))) - 1;
   ans += 2 * p;
   swap(a[i], a[p ^ i]);
  }
 cout << ans << "\n";
 for (int i=0; i<=n; i++)
  cout << a[i] << " ";
 cout << "\n";
 return 0;
}