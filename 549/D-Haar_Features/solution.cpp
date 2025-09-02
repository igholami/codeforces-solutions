#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 100 + 7;
 string s[N];
int val[N][N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n, m;
     cin >> n >> m;
      for (int i=0; i<n; i++)
          cin >> s[i];
      int ans = 0;
      for (int i=m-1; i>=0; i--)
     {
          for (int j=0; i+j < m && j < n; j++)
          {
               int num = 0;
               if (s[n-1-j][i+j] == 'W')
                    num = 1 - val[n-1-j][i+j];
               else
                    num = -1 - val[n-1-j][i+j];
               if (num == 0)
                    continue;
               ans ++;
               for (int x=0; x<=n-1-j; x++)
                    for (int y=0; y<=i+j; y++)
                         val[x][y] += num;
          }
     }
       for (int i=n-2; i>=0; i--)
     {
          for (int j=0; i-j >= 0 && j < m; j++)
          {
               int num = 0;
               if (s[i-j][j] == 'W')
                    num = 1 - val[i-j][j];
               else
                    num = -1 - val[i-j][j];
               if (num == 0)
                    continue;
               ans ++;
               for (int x=0; x<=i-j; x++)
                    for (int y=0; y<=j; y++)
                         val[x][y] += num;
          }
     }
      cout << ans;
      return 0;
}