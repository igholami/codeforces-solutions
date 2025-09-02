#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 multiset<int> s;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  s.insert(x);
 }
 for (int o=0; o<2; o++)
 {
  int a = *s.rbegin();
  cout << a << " ";
  for (int j=1; j<=a; j++)
   if (a % j == 0)
    s.erase(s.find(j));
 }
 cout << "\n";
      return 0;
}