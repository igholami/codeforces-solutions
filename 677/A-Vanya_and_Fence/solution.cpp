#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int ans = 0;
 int n, h;
 cin >> n >> h;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  if (x > h)
   ans++;
  ans++;
 } 
 cout << ans << "\n";
 return 0;
}