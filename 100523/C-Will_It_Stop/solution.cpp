#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
 ll n;
 cin >> n;
 cout << ((n & (n-1)) ? "NIE" : "TAK") << "\n";
 return 0;
}