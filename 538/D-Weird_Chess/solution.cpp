#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
#include <set>
 using namespace std;
 typedef long long ll;
 const int N = 110;
const ll INF = 2e9 + 7;
const ll MOD = 1e9 + 7;
 string s[N], t[N];
int n;
vector<int> r, c;
bool mark[N][N];
 bool valid(int r, int c)
{
 return r>=0 && r<n && c>=0 && c<n;
}
  int main()
{
 ios :: sync_with_stdio(false);
  cin >> n;
  int m = 2 * n - 1;
  for (int i=0; i<n; i++)
  cin >> s[i];
  for (int i=0; i<m; i++)
  t[i].resize(m);
  for (int i=0; i<m; i++)
  for (int j=0; j<m; j++)
   t[i][j] = '.';
   ll R = n-1, C = n-1;
  t[R][C] = 'o';
  int cnt = 0;
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
  {
   if (s[i][j] == 'o')
   {
    r.push_back(i), c.push_back(j);
    cnt ++;
   }
  }
  for (int dr = -n+1; dr < n; dr++)
  for (int dc = -n+1; dc < n; dc++)
   if (dr != 0 || dc != 0)
   {
    bool flag = 1;
    for (int i = 0; i<cnt; i++)
     if (valid(r[i]+dr, c[i]+dc) && s[r[i]+dr][c[i]+dc] == '.')
      flag = 0;
    if (flag)
    {
     t[R+dr][C+dc] = 'x';
     for (int i = 0; i<cnt; i++)
      if (valid(r[i]+dr, c[i]+dc))
       mark[r[i]+dr][c[i]+dc] = 1;
    }
   }
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   if (s[i][j] == 'x' && !mark[i][j])
   {
    cout << "NO\n";
    return 0;
   }
  cout << "YES\n";
  for (int i=0; i<m; i++)
  cout << t[i] << "\n";
  return 0;
}