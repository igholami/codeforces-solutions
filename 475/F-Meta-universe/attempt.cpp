#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 typedef pair<int, int> pii;
#define F first
#define S second
 int n;
pii p[N];
 int findGap(int l, int r)
{
 bool turn = 0;
 while (r - l > 1)
 {
  if (turn)
  {
   if (p[l+1].F - p[l].F > 1)
    return l+1;
   l++;
  }
  else
  {
   if (p[r-1].F - p[r-2].F > 1)
    return r-1;
   r--;
  }
  turn ^= 1;
 }
 return -1;
}
 int solve(int l, int r)
{
 int mid = findGap(l, r);
 if (mid != -1)
  return solve(l, mid) + solve(mid, r);
 for (int i=l; i<r; i++)
  swap(p[i].F, p[i].S);
 sort(p+l, p+r);
 if (findGap(l, r) != -1)
  return solve(l, r);
 else
  return 1;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
  cin >> p[i].F >> p[i].S;
 sort(p, p+n);
 cout << solve(0, n) << "\n";
 return 0;
}