#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 7;
string s, t;
char c[4] = {'N', 'E', 'W', 'S'};
int f[N];
int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 n--;
 cin >> s >> t;
 reverse(t.begin(), t.end());
 for (int i=0; i<n; i++)
  for (int j=0; j<4; j++)
   if (t[i] == c[j])
   {
    t[i] = c[3-j];
    break;
   }
  for (int i=1; i<n; i++)
 {
  int state = f[i];
  while(state && t[state] != t[i])
   state = f[state];
  if (t[state] == t[i])
   state++;
  f[i+1] = state;
 }
 int state = 0, ans = 0;
 for (int i=0; i<n; i++)
 {
  while(state && t[state] != s[i])
   state = f[state];
  if (t[state] == s[i])
   state++;
  ans = state;
  if (state == t.size())
   state = f[state];
 }
 cout << (ans ? "NO" : "YES") << "\n";
 return 0;
}