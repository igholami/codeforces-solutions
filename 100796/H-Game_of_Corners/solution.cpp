#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
 ll n, m;
 cin >> n >> m;
 cout << min(n, m) * (max(n, m)+1) << "\n";
 return 0;
}