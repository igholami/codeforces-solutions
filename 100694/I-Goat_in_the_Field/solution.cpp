#include <bits/stdc++.h>
using namespace std;
const int N = 1e3 + 7;
string name[N];
string direct[4] = {"RIGHT", "LEFT", "UP", "DOWN"};
string s;
bool dir;
bool neg;
int ans[N];
int a[2];
int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
 cin >> a[0] >> a[1];
 cin >> s;
 for (int i=0; i<4; i++)
  if (s == direct[i])
  {
   dir = i / 2;
   neg = i % 2;
  }
 int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  int p[2];
  p[0] = a[0], p[1] = a[1];
  int q[2];
  cin >> name[i] >> q[0] >> q[1];
  int time2same = (abs(p[!dir] - q[!dir]) + 1) / 2;
  p[dir] += time2same * (neg ? -1 : 1);
  int time2res;
  if ((p[dir] < q[dir]) == neg)
   time2res = abs(p[dir] - q[dir]); // same
  else
   time2res = (abs(p[dir] - q[dir]) + 2) / 3; // opos
  ans[i] = time2same + time2res;
 }
  int mn = 1e9 + 7;
 for (int i=0; i<n; i++)
  mn = min(mn, ans[i]);
 for (int i=0; i<n; i++)
  if (mn == ans[i])
  {
   cout << name[i] << "\n";
   return 0;
  }
}