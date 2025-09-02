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
 sort(a, a+n);
 for (int i=0; i+3<=n; i++)
  if (a[i] + a[i+1] > a[i+2])
  {
   cout << "YES\n";
   return 0;
  }
 cout << "NO\n";
 return 0;
}