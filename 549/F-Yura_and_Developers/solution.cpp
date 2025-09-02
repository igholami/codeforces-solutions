#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 vector<int> pos[N];
int ps[N];
int a[N];
int nxt[N], prv[N];
stack<int> st;
int n, k;
 ll solve(int l, int r)
{
 if (r - l <= 1)
  return 0;
 ll res = 0;
 int s = l, e = r;
 bool bit = 0;
 int ind = -1;
 while (ind == -1 && s < e)
 {
  if (bit && prv[s] < l && nxt[s] >= r)
   ind = s;
  if (!bit && prv[e-1] < l && nxt[e-1] >= r)
   ind = e-1;
  if (bit)
   s++;
  else
   e--;
  bit ^= 1;
 }
 if (ind - l > r - ind)
 {
  int sum = 0;
  for (int i=ind+1; i<=r; i++)
  {
   int nk = (ps[ind] + sum) % k;
   res += upper_bound(pos[nk].begin(), pos[nk].end(), ind) - lower_bound(pos[nk].begin(), pos[nk].end(), l);
   if (i < r)
    sum += a[i], sum %= k;
  }
 }
 else
 {
  int sum = 0;
  for (int i=ind-1; i>=l-1; i--)
  {
   int nk = ((ps[ind+1] - sum) % k + k) % k;
   res += upper_bound(pos[nk].begin(), pos[nk].end(), r) - lower_bound(pos[nk].begin(), pos[nk].end(), ind+1);
   if (i >= l)
    sum += a[i], sum %= k;
  }
 }
 res--;
 res += solve(l, ind);
 res += solve(ind+1, r);
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  ps[i+1] = (ps[i] + a[i]) % k;
 for (int i=0; i<=n; i++)
  pos[ps[i]].push_back(i);
 for (int i=0; i<n; i++)
 {
  while (!st.empty() && a[st.top()] <= a[i])
   st.pop();
  if (!st.empty())
   prv[i] = st.top();
  else
   prv[i] = -1;
  st.push(i);
 }
 while (st.size()) st.pop();
 for (int i=n-1; i>=0; i--)
 {
  while (!st.empty() && a[st.top()] <= a[i])
   st.pop();
  if (!st.empty())
   nxt[i] = st.top();
  else
   nxt[i] = n;
  st.push(i);
 }
 cout << solve(0, n) << "\n";
 return 0;
}