#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 #define cin fin
#define cout fout
 char c[N];
int par[N];
int val[N];
bool die[N];
 int main()
{
 ios::sync_with_stdio(false);
  ifstream cin("eve.in");
 ofstream cout("eve.out");
  memset(val, -1, sizeof val);
  for (int i=0; i<N; i++)
  val[i] = -i-1;
 for (int i=0; i<N; i++)
  par[i] = i;
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> c[i];
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  int a, b;
  cin >> a;
  if (a < 0)
  {
   a = -a-1;
   die[a] = true;
   continue;
  }
  cin >> b >> c[n];
  a--, b--;
  par[n++] = par[b];
 }
 int k;
 cin >> k;
 for (int i=0; i<k; i++)
 {
  int x, y;
  cin >> x >> y;
  x--;
  val[par[x]] = y;   
 }
 int res = 0;
 int pos = 0, prv = 0;
 for (int i=0; i<n; i++)
  if (!die[i])
  {
   if (val[par[i]] < 0)
   {
    if (0 == prv || val[par[i]] == prv)
     prv = val[par[i]];
    else
     pos = true;
   }
   else if (res == 0 || res == val[par[i]])
    res = val[par[i]];
   else
   {
    cout << "NO\n";
    return 0;
   }
  }
 if (pos || (res && prv))
  cout << "POSSIBLY\n";
 else
  cout << "YES\n";
  return 0;
}