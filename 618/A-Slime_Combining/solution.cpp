#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 #define X first
#define Y second
#define mp make_pair
 const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
const int INF = 2e9 + 7;
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
 for (int i=25; i>=0; i--)
  if (n >= (1 << i))
  {
   cout << i+1 << " ";
   n -= (1 << i);
  }
 cout << "\n";
 return 0;
}