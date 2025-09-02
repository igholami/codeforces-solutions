#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
pair<int, int> p[N];
int dp[N], mx[N];
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> p[i].first >> p[i].second;
 sort(p, p+n);
 for (int i=0; i<n; i++)
 {
  int pos = lower_bound(p, p+n, make_pair(p[i].first-p[i].second, 0)) - p;
  dp[i+1] = dp[pos] + 1;
  mx[i+1] = max(mx[i], dp[i+1]);
 }
 cout << n - mx[n] << "\n";
 return 0;
}