#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1500 + 7;
 pair<int, int> mark[N][N];
string s[N];
int n, m;
int dr[] = {1, -1, 0, 0};
int dc[] = {0, 0, 1, -1};
bool flag = 0;
 void dfs(int r, int c)
{
     mark[(r % n + n) % n][(c % m + m) % m] = make_pair(r, c);
      for (int i=0; i<4; i++)
     {
          int R = r + dr[i];
          int C = c + dc[i];
          if (s[(R % n + n) % n][(C % m + m) % m] == '#')
               continue;
          if (mark[(R % n + n) % n][(C % m + m) % m] == make_pair(0, 0))
               dfs(R, C);
          else if (mark[(R % n + n) % n][(C % m + m) % m] != make_pair(R, C))
               flag = 1;
     }
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      cin >> n >> m;
      for (int i=0; i<n; i++)
          cin >> s[i];
      int r = 0, c = 0;
     for (int i=0; i<n; i++)
          for (int j=0; j<m; j++)
               if (s[i][j] == 'S')
                    r = i, c = j;
      dfs(r, c);
      cout << (flag ? "Yes" : "No") << "\n";
     return 0;
}