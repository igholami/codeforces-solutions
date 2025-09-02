#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstring>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 1000;
 int x[N], y[N];
 int main()
{ 
 int n, m;
 cin >> n >> m;
  int c;
 cin >> c;
  double X=0, Y=0;
  for (int i=0; i<c; i++)
 {
  cin >> x[i] >> y[i];
  X += x[i];
  Y += y[i];
 }
  X /= c;
 Y /= c;
  ll ansx, ansy, ind;
 double ans=1e15;
  int u;
 cin >> u;
  for (int i=0; i<u; i++)
 {
  ll x, y;
  cin >> x >> y;
  if (pow(X - double(x), 2) + pow(Y - double(y), 2) < ans)
  {
   ans = pow(X - double(x), 2) + pow(Y - double(y), 2);
   ansx = x;
   ansy = y;
   ind = i;
  }
 }
  ll ANS = 0;
 for (int i=0; i<c; i++)
  ANS = max(abs(ansx - x[i]) + abs(ansy - y[i]), ANS);
   cout << ANS << "\n" << ind+1 << "\n";
   }