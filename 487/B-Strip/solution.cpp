#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 7;
const int INF = 1e9 + 7;
 int dp[N], a[N];
deque<pair<int, int> > mn, mx;
 void add(int x, int i)
{
     while (!mn.empty() && mn.back().first >= x)
          mn.pop_back();
     mn.push_back(make_pair(x, i));
      while (!mx.empty() && mx.back().first <= x)
          mx.pop_back();
     mx.push_back(make_pair(x, i));
}
 void update(int i)
{
     while (!mn.empty() && mn.front().second < i)
          mn.pop_front();
      while (!mx.empty() && mx.front().second < i)
          mx.pop_front();
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n, s, l;
     cin >> n >> s >> l;
      if (l > n)
     {
          cout << "-1";
          return 0;
     }
      for (int i=1; i<=n; i++)
          cin >> a[i];
      for (int i=1; i<l; i++)
          add(a[i], i);
      for (int i=0; i<=n; i++)
          dp[i] = -1;
     dp[0] = 0;
      int p = 1;
     for (int i=l; i<=n; i++)
     {
          add(a[i], i);
          while (p <= i && (mx.front().first - mn.front().first > s || dp[p-1] == -1))
          {
               p++;
               update(p);
          }
          if (i - p + 1 >= l)
          {
               dp[i] = dp[p-1] + 1;
          }
     }
      cout << dp[n] << "\n";
     return 0;
}