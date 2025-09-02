#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 100;
const ll inf = 2e9 + 7;
const ll MOD = 1e9 + 7;
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  if (n == 1 || n == 2)
 {
  cout << "1\n";
  cout << "1\n";
  return 0;
 }
  if (n == 3)
 {
  cout << "2\n";
  cout << "1 3\n";
  return 0;
 }
  cout << n << "\n";
  for (int i=n; i>=1; i--)
  if (i % 2 == 1)
   cout << i << " ";
  for (int i=n; i>=1; i--)
  if (i % 2 == 0)
   cout << i << " ";
  return 0;
}