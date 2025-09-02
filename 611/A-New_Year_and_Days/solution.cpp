#include <bits/stdc++.h>
using namespace std;
 typedef pair<int, int> pii;
typedef long long ll;
 #define X first
#define Y second
#define mp make_pair
 const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
 string s;
int t;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> t >> s >> s;
 if (s[s.size()-1] == 'k')
 {
  if (t != 5 && t != 6)
   cout << "52\n";
  else
   cout << "53\n";
 }
 else
 {
  if (t <= 29)
   cout << "12\n";
  else if (t <= 30)
   cout << "11\n";
  else 
   cout << "7\n";
 }
 return 0;
}