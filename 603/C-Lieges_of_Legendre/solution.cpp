#include <bits/stdc++.h>
using namespace std;
const int N = 3;
 bool mark[N];
int n, k;
 int grundy(int v)
{
 if (v == 0)
  return 0;
 if (v % 2 == 1)
 {
  if (v == 1)
   return 1;
  if (v == 3 && k % 2 == 1)
   return 1;
  return 0;
 }
 if (v % 2 == 0)
 {
  int a = grundy(v-1);
  int b;
  if (k & 1)
   b = grundy(v/2);
  else
   b = 0;
  memset(mark, 0, sizeof mark);
  mark[a] = 1;
  mark[b] = 1;
  for (int i=0; i<3; i++)
   if (!mark[i])
    return i;
 }
}
 int main()
{
 cin >> n >> k;
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  ans ^= grundy(x);;
 }
 cout << (ans == 0 ? "Nicky" : "Kevin") << "\n";
 return 0;
}