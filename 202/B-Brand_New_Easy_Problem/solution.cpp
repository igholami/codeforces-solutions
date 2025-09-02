#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 20 + 7;
const int INF = 1e5 + 7;
string s[N], t[N];
int a[N];
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> s[i];
  a[i] = i;
 }
 int m;
 cin >> m;
 int ind, dif = 0;
 for (int i=0; i<m; i++)
 {
  int k;
  cin >> k;
  for (int i=0; i<k; i++)
   cin >> t[i];
  do
  {
   int p = 0;
   bool flag = true;
   for (int i=0; i<n; i++)
   {
    while (p < k && t[p] != s[a[i]])
     p++;
    if (p >= k)
     flag = false;
   }
   if (flag)
   {
    int cnt = 0;
    for (int i=0; i<n; i++)
     for (int j=i+1; j<n; j++)
      if (a[i] > a[j])
       cnt++;
    cnt = n * (n - 1) / 2 - cnt + 1;
    if (cnt > dif)
     dif = cnt, ind = i;
   }
  }while(next_permutation(a, a+n));
 }
 if (dif != 0)
 {
  cout << ind+1 << "\n";
  cout << "[:";
  for (int i=0; i<dif; i++)
   cout << "|";
  cout << ":]\n";
  return 0;
 }
 cout << "Brand new problem!\n";
 return 0;
}