#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const ll INF = (ll)1e18;
 int n;
int ps[N], a[N];
ll dp, pmx;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  ps[i+1] = ps[i] + a[i];
 pmx = -INF;
 for (int i=n-1; i>0; i--)
 {
  pmx = max(pmx, -dp + ps[i+1]);
  dp = pmx;
 }
 cout << dp << "\n";
 return 0;
}