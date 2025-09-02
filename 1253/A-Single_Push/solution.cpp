#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while(t--)
 {
  int n;
  cin >> n;
  for (int i=1; i<=n; i++)
   cin >> a[i];
  for (int i=1; i<=n; i++)
  {
   int x;
   cin >> x;
   a[i] -= x;
  }
  a[n+1] = 0;
   set<int> st;
  for (int i=0; i<=n+1; i++)
   st.insert(a[i]);
  int ans = 0;
  for (int i=0; i<=n; i++)
   if (a[i] != a[i+1])
    ans++;
  if (ans <= 2 && st.size() <= 2 && (*st.rbegin()) <= 0)
   cout << "YES\n";
  else
   cout << "NO\n";
 }
    return 0;
}