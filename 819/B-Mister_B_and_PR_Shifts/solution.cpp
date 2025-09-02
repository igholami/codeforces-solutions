#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
 #define F first
#define S second
#define all(v) v.begin(), v.end()
#define sz(v) ((int)v.size())
  const int N = 1e6 + 7;
int a[N];
multiset<int> A;
int X, Y;
 int main()
{
 int n = 1e6;
 scanf("%d", &n);
  ll ans = 0;
 int B = 0;
 for (int i=0; i<n; i++)
 {
  scanf("%d", a + i);
  a[i]--;
  ans += abs(a[i] - i);
  if (a[i] >= i)
   B++;
  else
   A.insert(i - a[i]);
 }
 ll res = ans;
 int pos = 0;
 for (int i=0; i<n; i++)
 {
  ans -= a[i];
  B--;
  ans -= A.size();
  ans += B;
  while (!A.empty() && *A.begin() + X == 1)
  {
   A.erase(A.begin());
   B++;
  }
  X -= 1;
  Y += 1;
  ans += n - 1 - a[i];
  if (a[i] < n-1)
   A.insert(n - 1 - a[i] - X);
  else
   B++;
  if (res > ans)
   res = ans, pos = n - 1 - i;
 }
 printf("%lld %d\n", res, pos);
 return 0;
}