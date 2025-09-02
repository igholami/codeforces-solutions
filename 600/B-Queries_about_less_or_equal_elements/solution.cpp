#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 7;
int a[N], b[N];
int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<m; i++)
  cin >> b[i];
 sort(a, a+n);
 for (int i=0; i<m; i++)
 {
  int pos = upper_bound(a, a+n, b[i]) - a;
  cout << pos << " ";
 }
 cout << "\n";
 return 0;
}