#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
 #define F first
#define S second;
#define SZ(v) ((int)(v.size()))
 const int MOD = 1e9 + 7;
const int N = 1e5 + 7;
 int c[N];
int u[N], v[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=1; i<n; i++)
 {
  cin >> u[i] >> v[i];
  u[i]--, v[i]--;
 }
 for (int i=0; i<n; i++)
  cin >> c[i];
 int a[2] = {-1};
 for (int i=1; i<n; i++)
  if (c[u[i]] != c[v[i]])
  {
   a[0] = u[i], a[1] = v[i];
   break;
  }
 if (a[0] == -1)
 {
  cout << "YES\n" << 1 << "\n";
  return 0;
 }
 for (int x=0; x<2; x++)
 {
  bool flag = true;
  for (int i=1; i<n; i++)
   if (c[u[i]] != c[v[i]] && u[i] != a[x] && v[i] != a[x])
    flag = false;
  if (flag)
  {
   cout << "YES\n";
   cout << a[x]+1 << "\n";
   return 0;
  }
 }
 cout << "NO\n";
 return 0;
}