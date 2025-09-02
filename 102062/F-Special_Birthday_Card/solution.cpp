#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e6 + 7;
int cnt[N], ps[N];
 int gcd(int x, int y)
{
 return y == 0 ? x : gcd(y, x % y);
}
int main()
{
 ios::sync_with_stdio(false);
  for (int i=2; i<N; i++)
  for (int j=2*i; j<N; j+=i)
   cnt[j] = cnt[i] + 1;
  for (int i=1; i+1<N; i++)
  ps[i+1] = ps[i] + (cnt[i] < 2);
  int t;
 cin >> t;
 for (int _=0; _<t; _++)
 {
  int n;
  cin >> n;
  int p = ps[n+1];
  int q = gcd(p, n);
  p /= q;
  n /= q;
  cout << "Case " << _ + 1 << ": " << p << "/" << n << "\n";
 }
        return 0;
}