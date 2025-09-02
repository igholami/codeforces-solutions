#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
 #define F first
#define S second
#define all(v) v.begin(), v.end()
#define sz(v) ((int)v.size())
 const int N = 1e5;
int cnt[N];
int ver[N][4];
int used = 0;
 void cop(int a, int b, int c, int d = -1)
{
 cnt[used] = 4;
 if (d == -1)
  cnt[used] = 3;
 ver[used][0] = a;
 ver[used][1] = b;
 ver[used][2] = c;
 ver[used][3] = d;
 used++;
}
  int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int p;
 if (n & 1)
 {
  p = 3;
  cop(0, 1, 2);
  cop(0, 1, 2);
 }
 else
 {
  p = 4;
  cop(0, 1, 2, 3);
  cop(0, 1, 3, 2);
  cop(0, 2, 1, 3);
 }
 for (int i=p; i<n; i+=2)
 {
  for (int j=0; j+1<i; j+=2)
  {
   cop(i, j, i+1, j+1);
   if (j + 2 < i)
    cop(i, j, i+1, j+1);
  }
  cop(i, i-1, i+1);
  if (i & 1)
   cop(i, i-1, i+1);
  else
   cop(i, i-2, i+1);
 }
 cout << used << "\n";
 for (int i=0; i<used; i++)
 {
  cout << cnt[i] << " ";
  for (int j=0; j<cnt[i]; j++)
   cout << ver[i][j] + 1 << " ";
  cout << "\n";
 }
  return 0;
}