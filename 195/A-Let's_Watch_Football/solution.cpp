#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int a, b, c;
     cin >> a >> b >> c;
     cout << ((a * c - b * c) + b - 1) / b << "\n";
          return 0;
}