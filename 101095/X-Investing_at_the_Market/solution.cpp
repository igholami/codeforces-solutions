#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int m, a[12];
 cin >> m;
 for (int i=0; i<12; i++)
  cin >> a[i];
 int most = 0, x = 0, y;
 for (int i=0; i<12; i++)
  for (int j=i+1; j<12; j++)
   if (m / a[i] * (a[j] - a[i]) > most || (m / a[i] * (a[j] - a[i]) == most && a[i] < a[x] ))
    most = m / a[i] * (a[j] - a[i]), x = i, y = j;
 if (most == 0)
  cout << "IMPOSSIBLE" << "\n";
 else
  cout << x+1 << " " << y+1 << " " << most << "\n";
  return 0;
}