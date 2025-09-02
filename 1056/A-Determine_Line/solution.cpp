#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e2 + 7;
 int cnt[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int ans = n;
 while (n--)
 {
  int k; cin >> k;
  while(k--)
  {
   int x; cin >> x;
   cnt[x]++;
  }
 }
 for (int i=0; i<N; i++)
  if (cnt[i] == ans)
   cout << i << " ";
 cout << "\n";
  return 0;
}