#include <bits/stdc++.h>
using namespace std;
const int N = 1500 + 7;
const int M = 26;
 int used = 1;
int trie[N*N/2][M];
string s, bad;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
 int n = s.length();
 cin >> bad;
 int k;
 cin >> k;
  int ans = 0;
 for (int i=0; i<n; i++)
 {
  int v = 0;
  int cnt = 0;
  for (int j=i; j<n; j++)
  {
   int c = s[j] - 'a';
   cnt += (bad[c] == '0');
   if (trie[v][c] == 0)
   {
    if (cnt <= k)
     ans++;
    trie[v][c] = used++;
   }
   v = trie[v][c];
  }
 }
 cout << ans << "\n";
 return 0;
}