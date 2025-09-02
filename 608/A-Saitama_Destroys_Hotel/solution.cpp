// JFWU
#include <bits/stdc++.h>
using namespace std;
int main()
{
 int n, s; cin >> n >> s;
 for (int i=0; i<n; i++)
 {
  int a, b; cin >> a >> b;
  s = max(s, a + b);
 }
 cout << s << "\n";
 return 0;
}