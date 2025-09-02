#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
  int main() {
 ios::sync_with_stdio(false);
  string str;
  int s[2] = {0}, g[2] = {0}, t=0;
 cin >> str;
  for (int x = 0; x < str.size(); x++) {
  char c = str[x];
  if (c == 'R' && max(g[0], g[1]) < 2) {
   s[0] += 1;
   t = 0;
  }
  if (c == 'S' && max(g[0], g[1]) < 2) {
   s[1] += 1;
   t = 1;
  }
  for (int i=0; i<2; i++)
  {
   if ((s[i] >= 5 && s[1-i] <= s[i] - 2) || s[i] == 10 || (x+1 == str.size() && s[i] > s[1-i]))
   {
    g[i]++;
    s[0] = s[1] = 0;
    break;
   }
  }
  if (c == 'Q') {
   if (g[0] == 2 || g[1] == 2)
    cout << g[0] << (g[0] == 2 ? " (winner) " : " ") << "- " << g[1] << (g[1] == 2 ? " (winner)" : "") << "\n";
   else
    cout << g[0] << " (" << s[0] << (t == 0 ? "*": "") << ") - " << g[1] << " (" << s[1] << (t == 1 ? "*": "") << ")\n";
  }
 }
    return 0;
}