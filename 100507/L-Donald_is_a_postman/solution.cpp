#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int INF = 1e9 + 9;
const int MOD = 1e9 + 7;
const int N = 1e5 + 7;
 #define X first
#define Y second;
 string s[] = {"Alice", "Ariel", "Aurora", "Phil", "Peter", "Olaf", "Phoebus", "Ralph", "Robin", "Bambi", "Belle", "Bolt", "Mulan", "Mowgli", "Mickey", "Silver", "Simba", "Stitch", "Dumbo", "Genie", "Jiminy", "Kuzko", "Kida", "Kenai", "Tarzan", "Tiana", "Winnie"};
string t;
int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int prv = 0, ans = 0;
 for (int i=0; i<n; i++)
 {
  cin >> t;
  for (int j=0; j<27; j++)
   if (t == s[j])
   {
    ans += abs(j / 9 - prv);
    prv = j / 9;
   }
 }
 cout << ans << "\n";
 return 0;
}