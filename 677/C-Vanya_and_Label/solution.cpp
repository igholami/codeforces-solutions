#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
string s;
char p[64];
int pw[64];
int pp = 0;
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=0; i<10; i++)
  p[pp++] = (char)(i+'0');
 for (int i=0; i<26; i++)
  p[pp++] = (char)(i+'A');
 for (int i=0; i<26; i++)
  p[pp++] = (char)(i+'a');
 p[pp++] = '-';
 p[pp++] = '_';
  pw[0] = 1;
 for (int i=1; i<10; i++)
  pw[i] = 1LL * pw[i-1] * 3 % MOD;
  cin >> s;
 ll ans = 1;
 for (int i=0; i<s.size(); i++)
 {
  int num = 0;
  for (int j=0; j<64; j++)
   if (s[i] == p[j])
    num = j;
  ans = 1LL * ans * pw[6 - __builtin_popcount(num)] % MOD;
 }
 cout << ans << "\n";
 return 0;
}