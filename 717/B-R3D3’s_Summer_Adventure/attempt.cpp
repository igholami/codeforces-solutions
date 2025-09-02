#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 1e5 + 7;
const int X = 128;
 queue<int> big, small;
 int main()
{
 ios::sync_with_stdio(false);
   int n, c1, c2;
 cin >> n >> c1 >> c2;
 if (c1 > c2)
  swap(c1, c2);
 ll cost = c1 + c2;
 big.push(c2);
 small.push(c1);
 for (int i=2; i<n; i++)
 {
  ll x;
  if (big.front() < small.front())
  {
   x = big.front();
   big.pop();
  }
  else
  {
   x = small.front();
   small.pop();
  }
  cost += c1 + c2 + x;
  big.push(x+c2);
  small.push(x+c1);
 }
 cout << cost << "\n";
 return 0;
}