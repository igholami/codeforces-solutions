#include <iostream>
using namespace std;
int main()
{
 int n, x, cnt = 0;
 cin >> n >> x;
 for (int i=1; i*i<=x; i++)
  if (x % i == 0 &&  i<=n && x/i<=n)
   cnt += (i == x/i ? 1 : 2);
 cout << cnt << "\n";
 return 0;
}