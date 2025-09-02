#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstring>
 using namespace std;
 typedef long long ll;
 const int N = 3e3 + 100;
 string a[N], b[N];
 int main()
{
 int n, m;
 cin >> n >> m;
 for (int i=0; i<m; i++)
  cin >> a[i] >> b[i];
  for (int i=0; i<n; i++)
 {
  string s;
  cin >> s;
  for (int j=0; j<m; j++)
   if (s == a[j] || s==b[j])
   {
    if (a[j].length() > b[j].length())
     cout << b[j] << " ";
    else
     cout << a[j] << " ";
   }
 }
}