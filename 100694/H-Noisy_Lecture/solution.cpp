#include <bits/stdc++.h>
using namespace std;
int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
 int mx = 0;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  mx = max(mx, t);
 }
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
 }
 int k;
 cin >> k;
 int sum = 0;
 for (int i=0; i<k; i++)
 {
  int t;
  cin >> t;
  sum += t, sum += mx;
 }
 cout << sum << "\n";
 return 0;
}