#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
int a[N], pos[N];
bool res[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  pos[a[i]] = i;
 }
 for (int i=n; i>0; i--)
 {
  int p = pos[i] % i;
  for (int j = p; j < n; j += i)
   if (j != pos[i] && a[j] > i)
    res[pos[i]] |= (!res[j]);
 }
 for (int i=0; i<n; i++)
  if (res[i])
   cout << "A";
  else
   cout << "B";
 cout << "\n";
  return 0;
}