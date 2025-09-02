#include <iostream>
#include <algorithm>
#include <cmath>
#include <string>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 310;
 string s[N];
bool mark[N][N];
int a[N];
int n;
  void dfs(int v, int x)
{
 mark[x][v] = 1;
  for (int i=0; i<n; i++)
  if ((s[v][i] == '1') && !mark[x][i])
   dfs(i, x);
}
  int main()
{
 ios::sync_with_stdio();
  cin >> n;
  for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i<n; i++)
  cin >> s[i];
  for (int i=0; i<n; i++)
  dfs(i, i);
    for (int i=0; i<n; i++)
 {
  int Min = i;
   for (int j=i+1; j<n; j++)
   if (mark[i][j] && a[Min] > a[j])
    Min = j;
   swap(a[i], a[Min]);
 }
  for (int i=0; i<n; i++)
  cout << a[i] << " ";
  }