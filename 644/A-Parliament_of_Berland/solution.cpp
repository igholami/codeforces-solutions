#include <bits/stdc++.h>
using namespace std;
 int main()
{
 int n, a, b;
 cin >> n >> a >> b;
 if (n > a * b)
 {
  cout << "-1\n";
  return 0;
 }
 int A = 0, B = 0;
 for (int i=0; i<a; i++)
 {
  for (int j=0; j<b; j++)
   if ((i + j) & 1)
    cout << (B < n / 2 ? B++ * 2 + 2 : 0) << " ";
   else
    cout << (A < (n+1) / 2 ? A++ * 2 + 1 : 0) << " ";
  cout << "\n";
 }
 return 0;
}