#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int x[4], y[4];
int main()
{
 int n;
 cin >> n;
  int mnx = N, mxx = -N, mny = N, mxy = -N;
 for (int i=0; i<n; i++)
 {
  cin >> x[i] >> y[i];
  mnx = min(mnx, x[i]);
  mny = min(mny, y[i]);
  mxx = max(mxx, x[i]);
  mxy = max(mxy, y[i]);
 }
   for (int i=0; i<n; i++)
  if (y[i] != mny && y[i] != mxy)
  {
   cout << "-1\n";
   return 0;
  }
 for (int i=0; i<n; i++)
  if (x[i] != mnx && x[i] != mxx)
  {
   cout << "-1\n";
   return 0;
  }
  if (n == 1)
 {
  cout << "-1\n";
  return 0;
 }
  int cnt = 0;
 for (int i=0; i<n; i++)
  for (int j=i+1; j<n; j++)
   if (x[i] == x[j] || y[i] == y[j])
    cnt++;
  if (n == 2 && cnt != 0)
 {
  cout << "-1\n";
  return 0;
 }
 if (n == 3 && cnt != 2)
 {
  cout << "-1\n";
  return 0;
 } 
 if (n == 4 && cnt != 4)
 {
  cout << "-1\n";
  return 0;
 }
 cout << abs(mxx - mnx) * abs(mxy - mny) << "\n";
}