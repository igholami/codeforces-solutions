#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 2e5 + 7;
 string s;
stack<bool> st;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n;
 cin >> n;
  cin >> s;
  for (int i=0; i<n; i++)
 {
  bool t = s[i] == '1';
  if (!st.empty() && st.top() != t)
   st.pop();
  else
   st.push(t);
 }
  cout << st.size();
  return 0;
}