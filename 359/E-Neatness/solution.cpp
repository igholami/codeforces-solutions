#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <queue>
 using namespace std;
  typedef long long ll;
  const int N=500+5;
 int n;
 bool Light[N][N];
bool Mark[N][N];
 string ans;
 int dr[4]={0, -1, 1, 0};
int dc[4]={1, 0, 0, -1};
char Dir[4]={'R', 'U', 'D', 'L'};
 bool is_valid(int r, int c)
{
    return (r>=0 && r<n && c>=0 && c<n);
}
 void dfs(int r, int c)
{
     Mark[r][c]=1;
    if (!Light[r][c])
    {
        ans.push_back('1');
        Light[r][c] = 1;
    }
     bool is_on[4] = {0};
    for (int i=0; i<4; i++)
    {
        int R = dr[i];
        int C = dc[i];
         while (is_valid(r+R, c+C))
        {
            if (Light[r+R][c+C])
            {
                is_on[i] = 1;
                break;
            }
            R += dr[i];
            C += dc[i];
        }
    }
      for (int i=0; i<4; i++)
    {
        if (is_valid(r+dr[i], c+dc[i]) && is_on[i] && !Mark[r+dr[i]][c+dc[i]])
        {
            ans.push_back(Dir[i]);
            dfs(r+dr[i], c+dc[i]);
            ans.push_back(Dir[3-i]);
        }
    }
     ans.push_back('2');
    Light[r][c]=0;
 }
 int main()
{
    cin >> n;
     int R, C;
    cin >> R >> C;
    --R, --C;
     for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            cin >> Light[i][j];
     dfs(R, C);
     for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            if (Light[i][j])
            {
                cout << "NO" << endl;
                return 0;
            }
    cout << "YES" << endl;
    cout << ans;
 }