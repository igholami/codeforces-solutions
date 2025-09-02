#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 7;
 bool mark[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int n, m, k;
     cin >> n >> m >> k;
      for (int i=0; i<k; i++)
     {
          int v;
          cin >> v;
          mark[v] = 1;
     }
      int maxEdge = n * (n - 1) / 2 - k + 1;
      if (n == k || m < 2 || m > maxEdge)
     {
          cout << "-1\n";
          return 0;
     }
      int v = 0;
     for (int i=1; i<=n; i++)
          if (mark[i])
          {
               v = i;
               break;
          }
      int u = 0;
     for (int i=1; i<=n; i++)
          if (!mark[i])
          {
               u = i;
               break;
          }
      cout << v << " " << u << "\n";
     m--;
      int w = 0;
     for (int i=1; i<=n; i++)
          if (i != v && i != u)
          {
               w = i;
               break;
          }
      cout << u << " " << w << "\n";
     m--;
      for (int i=1; i<=n; i++)
          for (int j=i+1; j<=n; j++)
               if (m > 0 && i != v && j != v && (i != min(u, w) || j != max(u, w)))
               {
                    cout << i << " " << j << "\n";
                    m--;
               }
      for (int i=1; i<=n; i++)
          if (m > 0 && !mark[i] && i != u)
          {
               cout << v << " " << i << "\n";
               m--;
          }
}