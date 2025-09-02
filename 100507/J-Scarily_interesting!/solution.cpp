#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int INF = 1e9 + 9;
const int MOD = 1e9 + 7;
const int N = 1e3 + 7;
 #define X first
#define Y second;
 pii a[N], b[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int suma = 0, sumb = 0;
 for (int i=0; i<n; i++)
 {
  cin >> a[i].first;
  suma += a[i].first;
  a[i].second = i;
 }
 for (int i=0; i<n; i++)
 {
  cin >> b[i].first;
  sumb += b[i].first;
  b[i].second = i;
 }
 sort(a, a+n);
 sort(b, b+n);
 if (suma < sumb)
  reverse(a, a+n);
 else
  reverse(b, b+n);
 for (int i=0; i<n; i++)
  cout << a[i].second+1 << " " << b[i].second+1 << "\n";
 return 0;
}