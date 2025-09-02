#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll INF = 1e17 + 7;
const int N = 2e5 + 7;
 string s[]={"First", "Second"};
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n1, n2;
     cin >> n1 >> n2;
      cout << s[!(n1 > n2)] << "\n";
      return 0;
}