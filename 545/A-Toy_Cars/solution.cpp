#include <iostream>
 using namespace std;
 typedef long long ll;
 const int N = 1000;
 bool mark[N];
int t[N][N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   cin >> t[i][j];
  for (int i=0; i<n; i++)
  for (int j=i+1; j<n; j++)
   if (t[i][j] == 1)
    mark[i] = 1;
   else
   if (t[i][j] == 2)
    mark[j] = 1;
   else
   if (t[i][j] == 3)
    mark[i] = mark[j] = 1;
  int ans = 0;
 for (int i=0; i<n; i++)
  if (!mark[i])
   ans++;
  cout << ans << "\n";
  for (int i=0; i<n; i++)
  if (!mark[i])
   cout << i+1 << " "; 
  return 0;
}