#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
 bool mark[N];
int x[N];
 int main() {
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while(t--) {
   int n;
  cin >> n;
  for (int i=0; i<=2*n+2; i++)
   mark[i] = false;
  for (int i=0; i<n; i++)
   cin >> x[i];
  sort(x, x+n);
  int ans = 0;
  for (int i=0; i<n; i++)
   if (!mark[x[i]])
    mark[x[i]] = true, ans++;
   else if (!mark[x[i]+1])
    mark[x[i]+1] = true, ans++;
  cout << ans << "\n";
   }
   return 0;
}