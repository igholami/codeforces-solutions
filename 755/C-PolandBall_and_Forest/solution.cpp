#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int p[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n; cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> p[i];
  p[i]--;
 }
 int ans = 0;
 for (int i=0; i<n; i++)
  if (p[i] == i)
   ans+=2;
  else if (p[p[i]] == i)
   ans++;
 cout << ans / 2 << "\n";
  return 0;
}