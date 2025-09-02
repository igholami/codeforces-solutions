#include <iostream>
#include <cmath>
#include <algorithm>
#include <queue>
 using namespace std;
 typedef long long ll;
 const int N = 2015;
 string s[N];
int closed[N][N];
int n, m;
queue<pair<int, int> > q;
 int dr[]={1, -1, 0, 0};
int dc[]={0, 0, 1, -1};
 bool valid(int r, int c)
{
 return (r>=0 && r<n && c>=0 && c<m && s[r][c] == '.');
}
   int main()
{
 ios :: sync_with_stdio(false);
   cin >> n >> m;
  for (int i=0; i<n; i++)
  cin >> s[i];
  int count = 0;
 int total = 0;
  for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (valid(i, j))
   {
    for (int k=0; k<4; k++)
     if (!valid(i+dr[k], j+dc[k]))
      closed[i][j]++;
    if (closed[i][j] == 3)
     q.push(make_pair(i, j));
   }
  /*for (int i=0; i<n; i++)
 {
  for (int j=0; j<m; j++)
   cout << closed[i][j] << " ";
  cout << "\n";
 }*/
  while (!q.empty())
 {
  int r = q.front().first;
  int c = q.front().second;
   q.pop();
   for (int i=0; i<4; i++)
  {
   int r2 = r+dr[i];
   int c2 = c+dc[i];
    if (valid(r2, c2))
   {
    if (i == 0)
    {
     s[r][c] = '^';
     s[r2][c2] = 'v';
    }
    else if (i == 1)
    {
     s[r][c] = 'v';
     s[r2][c2] = '^';
    }
    else if (i == 2)
    {
     s[r][c] = '<';
     s[r2][c2] = '>';
    }
    else
    {
     s[r][c] = '>';
     s[r2][c2] = '<';
    }
     for (int j=0; j<4; j++)
     if (valid(r2+dr[j], c2+dc[j]))
     {
      closed[r2+dr[j]][c2+dc[j]]++;
      if (closed[r2+dr[j]][c2+dc[j]] == 3)
       q.push(make_pair(r2+dr[j], c2+dc[j]));
     }
   }
  }
 }
  bool flag = 1;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   if (valid(i, j))
    flag = 0;
  if (!flag)
  cout << "Not unique\n";
 else
  for (int i=0; i<n; i++)
   cout << s[i] << "\n";
  return 0;
}