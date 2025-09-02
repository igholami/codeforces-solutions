#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 100;
 int mark[N][2];
vector<ll> pos[2], loop[2];
ll m, h[2], a[2], x[2], y[2], start[2];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
       memset(mark, -1, sizeof(mark));
      cin >> m;
      for (int i=0; i<2; i++)
          cin >> h[i] >> a[i] >> x[i] >> y[i];
      for (int i=0; i<2; i++)
     {
          int cnt = 0;
          while (cnt <= m)
          {
               pos[i].push_back(h[i]);
               h[i] = (x[i] * h[i] % m + y[i]) % m;
               cnt++;
          }
     }
      for (int i=0; i<m; i++)
          if (pos[0][i] == a[0] && pos[1][i] == a[1])
          {
               cout << i;
               return 0;
          }
      for (int i=0; i<2; i++)
     {
          int cnt = 0;
          while (mark[pos[i][cnt]][i] == -1)
          {
               mark[pos[i][cnt]][i] = cnt;
               cnt++;
          }
          start[i] = mark[pos[i][cnt]][i];
          for (int j=start[i]; j < cnt; j++)
               loop[i].push_back(pos[i][j]);
     }
 //     cout << loop[0].size() << " " << loop[1].size() << "\n";
      int p;
     if (start[0] < start[1])
          p = 1;
     else
          p = 0;
      int pos0 = -1;
     for (int i=0; i<loop[p].size(); i++)
          if (loop[p][i] == a[p])
               pos0 = i;
      if (pos0 == -1)
     {
          cout << -1 << "\n";
          return 0;
     }
      for (ll t=0; t<m; t++)
     {
          if (loop[1-p][(ll(loop[p].size()) * t % loop[1-p].size() + pos0 + start[p] - start[1-p]) % loop[1-p].size()] == a[1-p])
          {
               cout << (loop[p].size() * t + pos0 + start[p] - start[1-p]) << "\n";
               return 0;
          }
     }
      cout << -1;
     return 0;
}