#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
const ll MOD = 50 + 7;
 string s[N];
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n, m;
     cin >> n >> m;
      for (int i=0; i<n; i++)
          cin >> s[i];
      int ans = 0;
      for (int i=0; i+1<n; i++)
          for (int j=0; j<m; j++)
          {    
               bool flag[4] = {0};
               for (int x=0; x<2; x++)
                    for (int y=0; y<2; y++)
                         if (s[i+x][j+y] == 'f')
                              flag[0] = 1;
                         else if (s[i+x][j+y] == 'a')
                              flag[1] = 1;
                         else if (s[i+x][j+y] == 'c')
                              flag[2] = 1;
                         else if (s[i+x][j+y] == 'e')
                              flag[3] = 1;
               bool mark = 1;
               for (int x=0; x<4; x++)
                    if (!flag[x])
                         mark = 0;
               if (mark)
                    ans++;
          }
      cout << ans;     
      return 0;
}