#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 5e2 + 7;
 bool a[N][N];
int ro[N];
int n, m, q;
 void update(int r)
{
     int out = 0;
     int cnt = 0;
     for (int i=0; i<m; i++)
          if (a[r][i])
               cnt++;
          else
          {
               out = max(out, cnt);
               cnt = 0;
          }
     out = max(out, cnt);
     ro[r] = out;
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      cin >> n >> m >> q;
      for (int i=0; i<n; i++)
          for (int j=0; j<m; j++)
               cin >> a[i][j];
      for (int i=0; i<n; i++)
          update(i);
      while (q--)
     {
          int r, c;
          cin >> r >> c;
          r--, c--;
           a[r][c] = !a[r][c];
          update(r);
           int ans = 0;
          for (int i=0; i<n; i++)
               ans = max(ans, ro[i]);
           cout << ans << "\n";
     }     
     return 0;
}