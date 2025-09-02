#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 int n, best;
string s, t = "BGR", ans;
 int diff(string s, string t)
{
 int sum = 0;
 for(int i=0; i<n; i++)
  sum += s[i] != t[i%3];
 return sum;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 cin >> s;
  best = n;
  do {
  int x = diff(s, t);
  if (x < best)
  {
   best = x;
   ans = t;
  }
 } while (next_permutation(t.begin(), t.end()));
  cout << best << "\n";
 for (int i=0; i<n; i++)
  cout << ans[i%3];
 cout << "\n";
 return 0;
}