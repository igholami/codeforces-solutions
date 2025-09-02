#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N = 1e5 + 7;
 ll ad[2][6] =  {{3, 4, 5, 2, 1, 0},
    {10, 11, 12, 9, 8, 7}};
 int main()
{
 ios::sync_with_stdio(false);
   string s;
 cin >> s;
 stringstream ss(s.substr(0, (int)s.size()-1));
 ll a;
 ss >> a;
 a--;
 ll res = a / 4 * 16;
 res += ad[a % 2][s.back()-'a'];
 res++;
 cout << res << "\n";
  return 0;
}