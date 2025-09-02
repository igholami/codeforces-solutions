#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 100;
const ll MOD = 1e9 + 7;
 string s;
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  cin >> s;
  for (int i=1; i< n; i++)
  for (int j=0; j + 4 * i < n; j++)
  {
   bool flag = 1;
   for (int k=0; k<=4; k++)
    if (s[j+k*i] == '.')
     flag = 0;
   if (flag)
   {
    cout << "yes";
    return 0;
   }
  }
 cout << "no";
 return 0;
}