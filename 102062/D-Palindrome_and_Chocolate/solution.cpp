#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 void print(int x, bool d)
{
 cout << x;
 if (d)
  x /= 10;
 while (x)
 {
  cout << x % 10;
  x /= 10;
 }
 cout << "\n";
}
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 for (int i=0; i<t; i++)
 {
  int n;
  cin >> n;
  cout << "Case " << i+1 << ": ";
  print(n, 1); 
 }
    return 0;
}