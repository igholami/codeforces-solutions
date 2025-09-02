#include <bits/stdc++.h>
using namespace std;
int main()
{
 int n;
 cin >> n;
 n /= 7;
 n *= 7;
 n += 3;
 cout << (1LL << n) << "\n";
 return 0;
}