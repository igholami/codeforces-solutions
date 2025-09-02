#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const ll INF = 1e18;
  vector<int> tmp1[2*N], tmp2[2*N];
ll ans[N];
int X[N], Y[N];
 int main()
{
 ios::sync_with_stdio(false);
  vector<int>* d = tmp1 + N;
 vector<int>* D = tmp2;
  int n, m, k;
 cin >> n >> m >> k;
 for (int i=0; i<k; i++)
 {
  ans[i] = INF;
  int x, y;
  cin >> x >> y;
  d[x-y].push_back(i);
  D[x+y].push_back(i);
  X[i] = x;
  Y[i] = y;
 }
 int x = 0, y = 0;
 int dx = 1, dy = 1;
 bool found = true;
 ll tm = 0;
 while (found)
 {
  if (dx == dy)
   for (auto q : d[x - y])
    ans[q] = min(ans[q], tm + abs(x - X[q]));
  else
   for (auto q : D[x + y])
    ans[q] = min(ans[q], tm + abs(x - X[q]));
  int A = dx == -1 ? x : n - x;
  int B = dy == -1 ? y : m - y;
  if (A == B)
   found = false;
  else
  {
   tm += min(A, B);
   x += dx * min(A, B);
   y += dy * min(A, B);
   if (A < B)
    dx *= -1;
   else
    dy *= -1;
  }  
 }
 for (int i=0; i<k; i++)
  cout << (ans[i] == INF ? -1 : ans[i]) << "\n";
 return 0;
}