#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 16 + 2;
ll m[N], r[N];
int main()
{
 int n;
 cin >> n;
 ll all = 1;
 for (int i=0; i<n; i++)
 {
  cin >> m[i];
  all = all / __gcd(all, m[i]) * m[i];
 }
 for (int i=0; i<n; i++)
  cin >> r[i];
 int cnt = 0;
 for (int i=0; i<all; i++)
 {
  bool flag = false;
  for (int j=0; j<n; j++)
   if (i % m[j] == r[j])
    flag = true;
  if (flag)
   cnt++;
 }
 cout << setprecision(15) << fixed << (double)(cnt) / (double)(all) << "\n";
}