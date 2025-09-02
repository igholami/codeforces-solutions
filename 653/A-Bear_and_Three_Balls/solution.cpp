#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
const int INF = 1e9 + 7;
 int cnt[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  cnt[t]++;
 }
  for (int i=1; i+1<N; i++)
  if (cnt[i] && cnt[i-1] && cnt[i+1])
  {
   cout << "YES\n";
   return 0;
  }
 cout << "NO\n";
  return 0;
}