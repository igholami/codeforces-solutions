#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7 ;
 stack<int> st;
int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 ll ans = 0;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  if (!st.empty() && x % 2 == st.top() % 2)
   st.pop();
  else
   st.push(x);
  ans += x;
 }
 while (!st.empty())
 {
  if (st.top() % 2 == 1)
   ans--;
  st.pop();
 }
 cout << ans / 2 << "\n";
  return 0;
}