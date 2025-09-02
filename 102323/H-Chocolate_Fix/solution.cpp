#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 10;
const int M = 3;
const int MM = M * M;
string all[MM], a = "SRT", b = "VSC";
int r[N], c[N];
string s[N][M][M];
 bool same(string a, string b)
{
 for (int i=0; i<2; i++)
  if (a[i] != '_' && a[i] != b[i])
   return false;
 return true;
}
 bool ok(int i, int j, int k)
{
 for (int x=0; x<r[i]; x++)
  for (int y=0; y<c[i]; y++)
   if (!same(s[i][x][y], all[(j+x) * 3 + (k+y)]))
    return false;
 return true;
}
 bool happy(int i)
{
 for (int j=0; j+r[i]<=M; j++)
  for (int k=0; k+c[i]<=M; k++)
   if (ok(i, j, k))
    return true;
 return false;
}
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 for (int o=0; o<t; o++)
 {
  for (int i=0; i<M; i++)
   for (int j=0; j<M; j++)
   {
    all[i*3+j].resize(2);
    all[i*3+j][0] = a[i];
    all[i*3+j][1] = b[j];
   }
  sort(all, all+MM);
   int cc; cin >> cc;
  for (int i=0; i<cc; i++)
  {
   cin >> r[i] >> c[i];
   for (int j=0; j<r[i]; j++)
    for (int k=0; k<c[i]; k++)
     cin >> s[i][j][k];
  }
  do {
   bool umm = true;
   for (int i=0; i<cc; i++)
    if (!happy(i))
    {
     umm=false;
     break;
    }
   if (umm)
   {
    cout << "Puzzle #" << o+1 << ":\n";
    for (int i=0; i<M; i++)
    {
     for (int j=0; j<M; j++)
      cout << all[i*3+j] << " ";
     cout << "\n";
    }
    cout << "\n";
    break;
   }
  }while (next_permutation(all, all+MM));
 }
 }