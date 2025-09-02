#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 string s;
 cin >> s;
 int num = 0;
 for (int i=0; i+1 <n; i++)
 {
  if (s[i] == ':' && s[i+1] == ')')
   num++;
  if (s[i] == ':' && s[i+1] == '(')
   num--;
  if (s[i] == '(' && s[i+1] == ':')
   num++;
  if (s[i] == ')' && s[i+1] == ':')
   num--;
 }
 if (num == 0)
  cout << "BORED\n";
 else if (num > 0)
  cout << "HAPPY\n";
 else
  cout << "SAD\n";
  return 0;
}