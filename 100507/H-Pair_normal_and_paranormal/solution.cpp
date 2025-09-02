#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int INF = 1e9 + 9;
const int MOD = 1e9 + 7;
const int N = 1e5 + 7;
 #define X first
#define Y second;
 bool ok(char a, char b)
{
 if (a >= 'a' && a <= 'z')
  swap(a, b);
 if (a == b - 'a' + 'A')
  return true;
 return false;
}
 string s;
stack<int> st;
int ans[N];
int num[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 cin >> s;
  int cnt1 = 0, cnt2 = 0;
 for (int i=0; i<2*n; i++)
 {
  if (s[i] >= 'A' && s[i] <= 'Z')
   num[i] = cnt1++;
  else
   num[i] = --cnt2;
  if (!st.empty() && ok(s[st.top()], s[i]))
  {
   if (num[i] < 0)
    ans[num[st.top()]] = -num[i];
   else
    ans[num[i]] = -num[st.top()];
   st.pop();
  }
  else
   st.push(i);
 }
 if (!st.empty())
 {
  cout << "Impossible\n";
  return 0;
 }
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
 return 0;
}