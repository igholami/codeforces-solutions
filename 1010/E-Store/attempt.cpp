#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int D = 3;
const int A = 27;
 int mx[D];
int l[D], r[D];
int L[A][D], R[A][D];
 int main()
{
 ios::sync_with_stdio(false);
 for (int i=0; i<D; i++)
 {
  cin >> mx[i];
  l[i] = mx[i];
  r[i] = 1;
 }
 int n, m, k;
 cin >> n >> m >> k;
 for (int i=0; i<n; i++)
 {
  for (int j=0; j<D; j++)
  {
   int x;
   cin >> x;
   l[j] = min(l[j], x);
   r[j] = max(r[j], x);
  }
 }
 for (int j=0; j<A; j++)
 for (int i=0; i<D; i++)
 {
  L[j][i] = 0;
  R[j][i] = mx[i] + 1;
 }
 for (int i=0; i<m; i++)
 {
  int p[D];
  bool found = false;
  int num = 0;
  int k = 1;
  for (int j=0; j<D; j++)
  {
   int x;
   cin >> x;
   if (x < l[j])
    found = true;
   else
   if (x > r[j])
   {
    found = true;
    num += k * 2;
   }
   else
   {
    num += k;
   }
   k *= 3;
   p[j] = x;
  }
  for (int j=0; j<D; j++)
  {
   int x = p[j];
   if (x < l[j])
    L[num][j] = max(L[num][j], x);
   if (x > r[j])
    R[num][j] = min(R[num][j], x);
  }
  if (!found)
  {
   cout << "INCORRECT\n";
   return 0;
  }
 }
 cout << "CORRECT\n";
 for (int i=0; i<k; i++)
 {
  int p[D];
  int num = 0;
  int k = 1;
  for (int j=0; j<D; j++)
  {
   int x;
   cin >> x;
   if (x < l[j])
    ;
   else
   if (x > r[j])
    num += k * 2;
   else
    num += k;
   k *= 3;
   p[j] = x;
  }
  int best = 0;
  for (int j=0; j<D; j++)
  {
   int x = p[j];
   if (x <= L[num][j])
    best = max(best, 2);
   else if (x < l[j])
    best = max(best, 1);
   else if (x <= r[j])
    best = max(best, 0);
   else if (x < R[num][j])
    best = max(best, 1);
   else 
    best = max(best, 2);
  }
  if (best == 0)
   cout << "OPEN\n";
  else if (best == 1)
   cout << "UNKNOWN\n";
  else if (best == 2)
   cout << "CLOSED\n";
 }
 return 0;
}