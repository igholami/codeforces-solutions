#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e6 + 7;
const int SQRT = 1e3;
 #define FF first
#define SS second
 typedef pair<pair<int ,int>, int> piii;
 piii p[N];
 bool cmp(piii a, piii b)
{
 if (a.FF.FF / SQRT == b.FF.FF / SQRT)
 {
  if ((a.FF.FF / SQRT) & 1)
   return a.FF.SS < b.FF.SS;
  else
   return a.FF.SS > b.FF.SS;
 }
 return a.FF.FF < b.FF.FF;
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  cin >> p[i].FF.FF >> p[i].FF.SS;
  p[i].SS = i;
 }
  sort(p, p+n, cmp);
  for (int i=0; i<n; i++)
  cout << p[i].SS + 1 << " ";
 cout << "\n";
  return 0;
}