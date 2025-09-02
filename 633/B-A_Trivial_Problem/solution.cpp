#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
  int cnt = 0;
 int num = 0;
 while (cnt < n)
 {
  num += 5;
  int t = num;
  while (t % 5 == 0)
   t /= 5, cnt++;
 }
 if (cnt == n)
 {
  cout << "5\n";
  for (int j=0; j<5; j++)
   cout << num+j << " ";
  cout << "\n";
  return 0;
 }
 cout << "0\n";
 return 0;
}