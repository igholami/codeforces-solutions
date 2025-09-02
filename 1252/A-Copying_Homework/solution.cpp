#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cout << n - a[i] + 1 << " ";
 cout << "\n";
  return 0;
}