#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 int a[N], b[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cin >> b[i];
 for (int i=0; i<n; i++)
  if (a[i] == 0)
  {
   for (int j=i; j<n; j++)
    a[j] = a[j+1];
   break;
  }
 for (int i=0; i<n; i++)
  if (b[i] == 0)
  {
   for (int j=i; j<n; j++)
    b[j] = b[j+1];
   break;
  }
 for (int i=0; i<n-1; i++)
  if (b[i] == a[0])
  {
   for (int j=0; j<n-1; j++)
    if (b[(i+j) % (n-1)] != a[j])
    {
     cout << "NO\n";
     return 0;
    }
   break;
  }
 cout << "YES\n";
 return 0;
}