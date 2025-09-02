#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
const int N = 2e6 + 7;
 #define F first
#define S second
typedef pair<ll, ll> hint;
 inline hint operator +(hint a, hint b)
{
 return {a.F + b.F, a.S + b.S};
}
inline hint operator *(hint a, hint b)
{
 return {a.F * b.F, a.S * b.S};
}
inline hint operator %(hint a, hint b)
{
 return {a.F % b.F, a.S % b.S};
}
inline hint operator -(hint a, hint b)
{
 return {a.F - b.F, a.S - b.S};
}
  hint base = {123457, 919};
hint mod = {1e9 + 9, 1e9 + 9};
 string s;
map<hint, int> mp;
hint hs[N];
int cnt[N];
  int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 cin >> s;
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  string t;
  cin >> t;
  hint h = {0, 0};
  for (auto c : t)
  {
   hint tmp = {c, c};
   h = (h * base % mod + tmp) % mod;
  }
  mp[h] = i;
 }
 s = s + s.substr(0, k-1);
 int len = s.size();
 for (int i=0; i<len; i++)
 {
  hint tmp = {s[i], s[i]};
  hs[i+1] = (hs[i] * base % mod + tmp) % mod;
 }
 hint pw = {1, 1};
 for (int i=0; i<k; i++)
  pw = pw * base % mod;
 for (int i=0; i<k; i++)
 {
  set<int> st;
  for (int j=0; j<n; j++)
  {
   hint h = (hs[i + (j + 1) * k] - hs[i + j * k] * pw % mod + mod) % mod;
   if (mp.count(h))
    st.insert(mp[h]);
  }
  if ((int)st.size() != n)
   continue;
  cout << "YES\n";
  for (int j=0; j<n; j++)
  {
   hint h = (hs[i + (j + 1) * k] - hs[i + j * k] * pw % mod + mod) % mod;
   cout << mp[h]+1 << " ";
  }
  cout << "\n";
  return 0;
 }
 cout << "NO\n";
 return 0;
}