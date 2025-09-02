#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
 #define F first
#define S second
#define all(v) v.begin(), v.end()
#define sz(v) ((int)v.size())
 bool has[26];
 int main()
{
 ios::sync_with_stdio(false);
  int a, b;
 cin >> a >> b;
 string s;
 for (int i=0; i<a; i++)
  s.push_back(i + 'a');
 for (int i=0; i<b; i++)
  s.push_back(a - 1 + 'a');
 for (int i=0; i<1; i++)
 {
  set<char> st;
  for (int i=0; i<26; i++)
   st.insert('a'+i);
  for (int i=0; i<a; i++)
   st.erase(s[sz(s)-1-i]);
  for (int i=0; i<a; i++)
   s.push_back(*st.begin()), st.erase(st.begin());
  char c = s.back();
  for (int i=0; i<b; i++)
   s.push_back(c);
 }
 int l, r;
 cin >> l >> r;
 l--;
 if (r - l >= 2 * (a + b))
 {
  for (auto x : s)
   has[x-'a']= true;
 }
 l %= sz(s);
 r %= sz(s);
 for (int i=l; i != r; i = (i+1) % sz(s))
  has[s[i]-'a'] = true;
 int ans = 0;
 for (int i=0; i<26; i++)
  if (has[i])
   ans++;
 cout << ans << "\n";
  return 0;
}