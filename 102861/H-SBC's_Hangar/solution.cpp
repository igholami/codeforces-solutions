#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 52;
 ll x[N];
ll c[N][N];
int n, cnt;
 ll find_mask(ll a) {
 ll ans = 0;
 for (int i=n-1; i>=0; i--)
  if (a > x[i])
  {
   a -= x[i];
   ans += 1LL << i;
  }
     return ans;
}
 ll find_less(ll a) {
 int til = 0;
 ll ans = 0;
 for (int i=n; i>=0; i--)
  if ((a >> i) & 1) {
   ans += c[i][cnt-til];
   til += 1;
  }
 return ans;
}
 int main() {
 ios::sync_with_stdio(false);
   cin >> n >> cnt;
 for (int i=0; i<n; i++)
  cin >> x[i];
 sort(x, x+n);
  for (int i=0; i<N; i++)
  c[i][0] = 1;
 for (int i=1; i<N; i++)
  for (int j=1; j<=i; j++)
   c[i][j] = c[i-1][j-1] + c[i-1][j];
  ll a, b;
 cin >> a >> b;
 cout << find_less(find_mask(b+1)+1) - find_less(find_mask(a)+1) << "\n";
  return 0;
}