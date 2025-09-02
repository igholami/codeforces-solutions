#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 pair<int, int> p[N];
int pos[N];
set<int> st;
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> p[i].first;
  p[i].second = i;
 }
 sort(p, p+n);
 for (int i=0; i<n; i++)
  pos[p[i].second] = i;
  int ans = 0;
 for (int i=0; i<n; i++)
 {
  st.insert(pos[i]);
  if (*st.rbegin() == i)
   ans++;
 }
 cout << ans << "\n";
 return 0;
}