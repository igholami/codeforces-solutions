#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s, ans;
int main()
{
 ios::sync_with_stdio(false);
  int n, pos;
 cin >> n >> pos;
 cin >> s;
 int k;
 pos--;
 ans.push_back(s[pos]);
 cin >> k;
 while (k--)
 {
  char c;
  cin >> c;
  pos += c == 'R' ? 1 : -1;
  ans.push_back(s[pos]);
 }
 cout << ans << "\n";
 return 0;
}