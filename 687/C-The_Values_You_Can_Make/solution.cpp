#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e2 + 7;
 bitset<N> dp[N];
vector<int> ans;
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 dp[0][0] = 1;
 for (int i=0; i<n; i++)
 {
  int c;
  cin >> c;
  for (int x=k; x>=0; x--)
  {
   dp[x] |= dp[x] << c; 
   if (x >= c)
    dp[x] |= dp[x-c];
  }
 }
 for (int i=0; i<=k; i++)
  if (dp[i][k-i])
   ans.push_back(i);
 cout << ans.size() << "\n";
 for (auto x : ans)
  cout << x << " ";
 cout << "\n";
 return 0;
}