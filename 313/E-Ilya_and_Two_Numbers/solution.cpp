#include <iostream>
#include <stack>
#include <vector>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int a[N], b[N];
bool mark[N];
stack<int> st;
vector<int> ans;
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i<n; i++)
  cin >> b[i];
  sort(a, a+n, greater<int> ());
 sort(b, b+n);
  int p = 0;
 for (int i=0; i<n; i++)
 {
  if (mark[i])
   continue;
  while (p < n && b[p] <= m - 1 - a[i])
   st.push(b[p++]);
  if (st.size())
   mark[i] = 1, ans.push_back((a[i] + st.top()) % m), st.pop();
 }
  while (p < n)
  st.push(b[p++]);
  for (int i=0; i<n; i++)
  if (!mark[i])
   ans.push_back((a[i] + st.top()) % m), st.pop();
  sort(ans.begin(), ans.end(), greater<int>());
  for (int i=0; i<ans.size(); i++)
  cout << ans[i] << " ";
 cout << "\n";
  return 0;
 }