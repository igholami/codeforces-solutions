#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 #define XX first
#define YY second
 #define int long long
 const int N = 2e5 + 7;
pair<int, int> p[N];
int n, k;
int mp[N], mx;
int xx, yy;
int X[N], Y[N];
vector<pair<int, int> > event;
int ans[N];
int st[N], ft[N];
 void update(int ind, int val, int x)
{
 ans[ind] += val * (mx - x);
}
 main()
{
 ios::sync_with_stdio(false);
 cin >> n >> k;
 for (int i=0; i<n; i++)
 {
  cin >> p[i].XX >> p[i].YY;
  Y[yy++] = p[i].YY - k+1;
  Y[yy++] = p[i].YY + 1;
  X[xx++] = p[i].XX - k+1;
  X[xx++] = p[i].XX + 1;
 }
 sort(p, p+n);
 sort(X, X+xx);
 xx = unique(X, X + xx) - X;
 mx = X[xx - 1];
 sort(Y, Y+yy);
 yy = unique(Y, Y + yy) - Y;
 for (int i=0; i<n; i++)
 {
  st[i] = lower_bound(Y, Y + yy, p[i].YY-k+1) - Y;
  ft[i] = lower_bound(Y, Y + yy, p[i].YY+1) - Y;
 }
 int h = 0, t = 0;
 for (int i = 0; i+1<xx; i++)
 {
  int a = X[i];
  event.clear();
  while (t < n && p[t].XX < a + k)
  {
   event.push_back({st[t], 1});
   event.push_back({ft[t], -1});
   t++;
  }
  while (h < t && p[h].XX < a)
  {
   event.push_back({st[h], -1});
   event.push_back({ft[h], 1});
   h++;
  }
  sort(event.begin(), event.end());
  int add = 0;
  for (int j=0; j<event.size(); j++)
  {
   add += event[j].second;
   if (j+1 < event.size() && event[j+1].first != event[j].first && add)
   {
    for (int o=event[j].first; o < event[j+1].first; o++)
    {
     if (mp[o] > 0)
      update(mp[o] - 1, - (Y[o + 1] - Y[o]), X[i]);
     mp[o] += add;
     if (mp[o] > 0)
      update(mp[o] - 1, + (Y[o + 1] - Y[o]), X[i]);
    }
   }
  }
 }
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
 return 0;
}