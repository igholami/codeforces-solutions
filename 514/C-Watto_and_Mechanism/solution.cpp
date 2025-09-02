#include <bits/stdc++.h>
using namespace std;
 const int N = 6e5 + 7;
 int base = 15421;
int mod = 987456321;
 set<pair<pair<int, int> , char> > st;
int left_hash[N];
string s;
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
 {
  cin >> s;
  for (int j=0; j<s.length(); j++)
   left_hash[j+1] = (1LL * left_hash[j] * base % mod + s[j]) % mod;
  int right_hash = 0;
  for (int j=((int)s.length())-1; j>=0; j--)
  {
   st.insert(make_pair(make_pair(left_hash[j], right_hash), s[j]));
   right_hash = (1LL * right_hash * base % mod + s[j]) % mod;
  }
 }
  while(m--)
 {
  cin >> s;
  for (int j=0; j<s.length(); j++)
   left_hash[j+1] = (1LL * left_hash[j] * base % mod + s[j]) % mod;
  bool flag = false;
  int right_hash = 0;
  for (int j=((int)s.length())-1; j>=0; j--)
  {
   auto pr = make_pair(left_hash[j], right_hash);
   auto it = st.lower_bound(make_pair(pr, 0));
   for (int i=0; i<2; i++)
   {
    if (it != st.end() && it->first == pr && it->second != s[j])
     flag = true;
    it++;
   }
   right_hash = (1LL * right_hash * base % mod + s[j]) % mod;
  }
  if (flag)
   cout << "YES\n";
  else
   cout << "NO\n";
 }
  return 0;
}