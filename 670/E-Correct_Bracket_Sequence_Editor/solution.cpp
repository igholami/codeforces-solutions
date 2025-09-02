#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 7;
 string s, t;
int n, m, p;
int nxt[N], prv[N], pr[N];
stack<int> st;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m >> p;
 cin >> s;
 for (int i=1; i<=n; i++)
  if (s[i-1] == '(')
   st.push(i);
  else
  {
   pr[i] = st.top();
   pr[st.top()] = i;
   st.pop();
  }
 cin >> t;
 for (int i=0; i<=n+1; i++)
  prv[i] = i-1, nxt[i] = i+1;
 for (int i=0; i<m; i++)
 {
  if (t[i] == 'R')
   p = nxt[p];
  if (t[i] == 'L')
   p = prv[p];
  if (t[i] == 'D')
  {
   int h = min(p, pr[p]);
   int t = max(p, pr[p]);
   nxt[prv[h]] = nxt[t];
   prv[nxt[t]] = prv[h];
   if (nxt[t] == n+1)
    p = prv[h];
   else
    p = nxt[t];
  }
 }
 int x = 0;
 while (x != n+1)
 {
  x = nxt[x];
  if (x != n+1)
   cout << s[x-1];
 }
 cout << "\n";
 return 0;
}