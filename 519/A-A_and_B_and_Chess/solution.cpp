#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 int c[256];
 int main()
{
 ios::sync_with_stdio(false);
  c['Q'] = 9;
 c['R'] = 5;
 c['N'] = 3;
 c['B'] = 3;
 c['P'] = 1;
 c['K'] = 0;
  c['q'] = -9;
 c['r'] = -5;
 c['n'] = -3;
 c['b'] = -3;
 c['p'] = -1;
 c['k'] = 0;
  ll sum = 0;
  for (int i=0; i<8; i++)
 {
  string s;
  cin >> s;
  for (int j=0; j<8; j++)
   sum += c[s[j]];
 }
  if (sum > 0)
  cout << "White";
 else if (sum < 0)
  cout << "Black";
 else
  cout << "Draw";
 return 0;
}