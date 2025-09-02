#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100 + 7;
bool mark[N];
int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  for (int j=0; j<x; j++)
  {
   int t;
   cin >> t;
   if (!mark[t])
   {
    mark[t] = 1;
    m--;
   }
  }
 }
 if (m > 0)
  cout << "NO\n";
 else
  cout << "YES\n";
 return 0;
}