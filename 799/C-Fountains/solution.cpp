#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int a[2];
int c[2];
pair<int, int> x[2][N];
int mx[2][N], mx2[2][N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n >> a[0] >> a[1];
 while (n--)
 {
  int b, p;
  char C;
  cin >> b >> p >> C;
  int q = 0;
  if (C == 'D')
   q = 1;
  x[q][c[q]++] = {p, b};
 }
 for (int i=0; i<2; i++)
  sort(x[i], x[i] + c[i]);
 for (int i=0; i<2; i++)
 {
  for (int j=0; j<c[i]; j++)
  {
   mx[i][j+1] = mx[i][j];
   mx2[i][j+1] = mx2[i][j];
   if (x[i][j].second > mx[i][j+1])
    mx2[i][j+1] = mx[i][j+1], mx[i][j+1] = x[i][j].second;
   else if (x[i][j].second > mx2[i][j+1])
    mx2[i][j+1] = x[i][j].second;
  }
 }
 int best = 0;
 for (int i=0; i<2; i++)
 {
  for (int j=0; j<c[i]; j++)
   if (a[i] >= x[i][j].first)
   {
    int A = a[i] - x[i][j].first;
    int p = lower_bound(x[i], x[i] + c[i], make_pair(A+1, 0)) - x[i];
    if (mx[i][p] == x[i][j].second)
    {
     if (mx2[i][p] != 0)
      best = max(best, x[i][j].second + mx2[i][p]);
    }
    else if (mx[i][p] != 0)
     best = max(best, x[i][j].second + mx[i][p]);
   }
 }
 int A = lower_bound(x[0], x[0] + c[0], make_pair(a[0] + 1, 0)) - x[0];
 int B = lower_bound(x[1], x[1] + c[1], make_pair(a[1] + 1, 0)) - x[1];
 if (mx[0][A] != 0 && mx[1][B] != 0)
  best = max(best, mx[0][A] + mx[1][B]);
 cout << best << "\n";
 return 0;
}