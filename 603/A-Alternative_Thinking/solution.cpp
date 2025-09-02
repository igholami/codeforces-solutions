#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
string a;
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 cin >> a;
 int cnt = 0, comp = 0;
 for (int i=0; i+1<n; i++)
  if (a[i] == a[i+1])
   cnt++;
 for (int i=0; i<n; i++)
  if (i == n-1 || a[i] != a[i+1])
   comp++;
 if (cnt > 1)
  comp += 2;
 if (cnt == 1)
  comp++;
 cout << comp << "\n";
 return 0;
}