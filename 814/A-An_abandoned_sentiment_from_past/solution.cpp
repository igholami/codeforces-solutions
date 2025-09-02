#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e3 + 7;
int a[N], b[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int j=0; j<m; j++)
  cin >> b[j];
 for (int i=0; i<n; i++)
  if (a[i] == 0)
   a[i] = b[0];
 bool ok = false;
 for (int i=0; i+1<n; i++)
  if (a[i] > a[i+1])
   ok = true;
 if (m >= 2 || ok)
  cout << "Yes\n";
 else
  cout << "No\n";
 return 0;
}