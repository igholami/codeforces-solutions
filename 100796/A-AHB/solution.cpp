#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
 int num = 0, a, b;
 cin >> a >> b;
 int k = 1;
 for (int i=0; i<30; i++)
 {
  num += k * abs(a % 10 - b % 10);
  k *= 10;
  a /= 10, b /= 10;
 }
 cout << num << "\n";
  return 0;
}