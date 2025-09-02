#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int INF = 1e9 + 9;
const int MOD = 1e9 + 7;
const int N = 1e5 + 7;
 #define X first
#define Y second;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 n = 12-n;
 cout << (4*60 >= 45*n ? "YES\n" : "NO\n");
  return 0;
}