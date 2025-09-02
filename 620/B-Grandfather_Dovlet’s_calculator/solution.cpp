#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int cnt[] = {6, 2, 5 ,5, 4, 5, 6, 3, 7, 6};
int main()
{
 ios::sync_with_stdio(false);
 int a, b;
 cin >> a >> b;
 int ans = 0;
 for (int i=a; i<=b; i++)
 {
  int t = i;
  while (t)
   ans += cnt[t % 10], t /= 10;
 }
 cout << ans << "\n";
 return 0;
}