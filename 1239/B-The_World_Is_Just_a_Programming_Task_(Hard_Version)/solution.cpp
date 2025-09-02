#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
const int N = 1e6 + 7;
int par[N], cnt[N], d[N], h[N];
stack<int> st;
  int main() {
 ios::sync_with_stdio(false);
  int n;
 string s;
 cin >> n >> s;
  int pos = 0, sum = 0, mn = 0;
 for (int i=0; i<n; i++)
 {
  sum += s[i] == '(' ? 1 : -1;
  if (mn > sum)
  {
   mn = sum;
   pos = (i+1) % n;
  }
 }
 if (sum != 0)
 {
  cout << "0\n1 1\n";
  return 0;
 }
 rotate(s.begin(), s.begin()+pos, s.end());
  for (int i=0; i<n; i++)
  par[i] = -2;
 for (int i=0; i<n; i++)
 {
  if (s[i] == '(')
  {
   par[i] = st.empty() ? -1 : st.top();
   h[i] = st.size();
   st.push(i);
  }
  else
   st.pop();
 }
 int ans = 0, fst = 0, lst = 0;
 for (int i=n-1; i>=0; i--)
 {
  if (par[i] == -2)
   continue;
  cnt[i] ++;
  if (par[i] != -1)
  {
   cnt[par[i]] += cnt[i];
   d[par[i]]++;
  }
  else 
   ans++;
 }
 int aa = ans;
 for (int i=0; i<n; i++) 
 {
  if (par[i] == -2)
   continue;
  if (h[i] > 1)
   continue;
  {
   int nans = d[i] + (par[i] == -1 ? 1 : 1 + aa);
   if (nans > ans)
   {
    ans = nans;
    fst = i;
    lst = fst + 2 * cnt[i] - 1;
   }
  }
 }
 cout << ans << "\n" << (fst + pos) % n + 1 << " " << (lst + pos) % n + 1 << "\n";
   return 0;
}