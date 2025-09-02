#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7 ;
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 string s;
 cin >> s;
 string t;
 t.resize(n);
 for (int i=0; i<n; i++)
  t[i] = s[i % k];
 if (t >= s)
 {
  cout << n << "\n" << t << "\n";
  return 0;
 }
 for (int i=k-1; i>=0; i--)
  if (s[i] != '9')
  {
   s[i]++;
   for (int j=i+1; j<k; j++)
    s[j] = '0';
   break;
  }
 for (int i=0; i<n; i++)
  t[i] = s[i % k];
 cout << n << "\n" << t << "\n";
   return 0;
}