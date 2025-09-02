#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
 vector<int> c[N];
bool mark[N];
int a[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i]--;
 }
  int cnt = 0;
 for (int i=0; i<n; i++)
  if (!mark[i])
  {
   int p = i;
   do
   {
    c[cnt].push_back(p);
    mark[p] = 1;
    p = a[p];
   }while(p != i);
   cnt++;
  }
  int mn = N + 1;
 int ind = -1;
 int g = 0;
 for (int i=0; i<cnt; i++)
 {
  g = __gcd(g, (int)c[i].size());
  if (c[i].size() < mn)
  {
   mn = c[i].size();
   ind = i;
  }
 }
  if (mn == 1)
 {
  cout << "YES\n";
  for (int i=0; i<n; i++)
   if (i != c[ind][0])
    cout << c[ind][0]+1 << " " << i+1 << "\n";
 }
 else if (mn == 2 && g == 2)
 {
  cout << "YES\n";
  cout << c[ind][0]+1 << " " << c[ind][1]+1 << "\n";
  for (int i=0; i<cnt; i++)
   if (i != ind)
   {
    for (int j=0; j<c[i].size(); j++)
     cout << c[ind][j % 2] + 1 << " " << c[i][j] + 1 << "\n";
   }
 }
 else
  cout << "NO\n";
 return 0;
}