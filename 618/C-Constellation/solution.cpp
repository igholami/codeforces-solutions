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
 ll x[N], y[N];
pair<pair<ll, ll>, int>  p[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
 ll n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> p[i].first.first >> p[i].first.second;
  p[i].second = i+1;
 }
 sort(p, p+n);
 for (int i=0; i<n; i++)
  x[i] = p[i].first.first, y[i] = p[i].first.second;
 for (int i=2; i<n; i++)
  if ((x[1] - x[0])*(y[i] - y[0]) != (y[1] - y[0]) * (x[i] - x[0]))
  {
   cout << p[0].second << " " << p[1].second << " "  << p[i].second << "\n";
   return 0;
  }
 return 0;
}