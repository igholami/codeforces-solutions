#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int nxt[N], prv[N], a[N];;
pair<int, int> p[N];
stack<int> st;
bool lmark[N], rmark[N];
int par[N];
int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> p[i].first;
  a[i] = p[i].first;
 }
 for (int i=0; i<n; i++)
  p[i].second = i;
 sort(p, p+n);
 for (int i=0; i<n; i++)
  prv[i] = -1, nxt[i] = -1;
 for (int i=0; i<n; i++)
 {
  while (!st.empty() && p[st.top()].second > p[i].second)
   st.pop();
  if (!st.empty())
   prv[p[i].second] = p[st.top()].second;
  st.push(i);
 }
 while (!st.empty()) st.pop();
 for (int i=n-1; i>=0; i--)
 {
  while (!st.empty() && p[st.top()].second > p[i].second)
   st.pop();
  if (!st.empty())
   nxt[p[i].second] = p[st.top()].second;
  st.push(i);
 }
 for (int i=0; i<n; i++)
 {
  if (nxt[i] != -1 && !lmark[nxt[i]])
   lmark[nxt[i]] = true, par[i] = nxt[i];
  if (prv[i] != -1 && !rmark[prv[i]])
   rmark[prv[i]] = true, par[i] = prv[i];
 }
 for (int i=1; i<n; i++)
  cout << a[par[i]] << " ";
 cout << "\n";
 return 0;
}