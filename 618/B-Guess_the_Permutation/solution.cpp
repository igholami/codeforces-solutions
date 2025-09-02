#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 #define X first
#define Y second
#define mp make_pair
 const int N = 50 + 7;
const int MOD = 1e9 + 7;
const int INF = 2e9 + 7;
 int a[N][N];
int mark[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   cin >> a[i][j];
 for (int i=1; i<=n; i++)
  for (int j=0; j<n; j++)
   if (!mark[j])
   {
    bool flag = true;
    for (int k=0; k<n; k++)
     if (!mark[k] && k != j && a[j][k] != i)
      flag = false;
    if (flag)
    {
     mark[j] = i;
     break;
    }
   }
 for (int i=0; i<n; i++)
  cout << mark[i] << " ";
 cout << "\n";
  return 0;
}