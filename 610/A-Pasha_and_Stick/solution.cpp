#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 if (n <= 4 || n % 2 == 1)
  cout << "0\n";
 else
  cout << (n/2-1) / 2 << "\n";
 return 0;
}