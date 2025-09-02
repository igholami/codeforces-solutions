#include <iostream>
using namespace std;
int main()
{
 int a;
 int ans = 0;
 int cnt = 1;
 cin >> a;
 while (a)
 {
  if (a % 10 == 7)
   ans += cnt * 2;
  else 
   ans += cnt;
  cnt *= 2;
  a /= 10;
 }
 cout << ans;
}