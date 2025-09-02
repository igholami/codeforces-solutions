#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
stack<int> st;
int main()
{
 ios::sync_with_stdio(false);
 int n, ans = 0;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  while (!st.empty() && st.top() < t)
  {
   ans = max(ans, t ^ st.top());
   st.pop();
  }
  if (!st.empty())
   ans = max(ans, t ^ st.top());
  st.push(t);
 }
 cout << ans << "\n";
 return 0;
}