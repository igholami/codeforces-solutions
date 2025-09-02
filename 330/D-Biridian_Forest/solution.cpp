#include <iostream>
#include <vector>
#include <queue>
 using namespace std;
 #define ll long long
 const ll maxN=1000+10;
 struct mys{
    ll r, c;
    ll b;
};
 ll n, m;
queue<mys> q;
string s[maxN];
bool mark[maxN][maxN];
ll dis[maxN][maxN];
  void bfs(int r, int c)
{
    q.push({r, c, 0});
    mark[r][c]=1;
    dis[r][c]=0;
    while (!q.empty())
    {
         ll R=q.front().r;
        ll C=q.front().c;
        ll Dis=q.front().b;
        q.pop();
           if (!(R+1>=n || R+1<0 || C>=m || C<0 || mark[R+1][C]==1 || s[R+1][C]=='T'))
        {
            q.push({R+1, C, Dis+1});
            mark[R+1][C]=1;
            dis[R+1][C]=Dis+1;
        }
         if (!(R-1>=n || R-1<0 || C>=m || C<0 || mark[R-1][C]==1 || s[R-1][C]=='T'))
         {
            q.push({R-1, C, Dis+1});
            mark[R-1][C]=1;
            dis[R-1][C]=Dis+1;
        }
         if (!(R>=n || R<0 || C+1>=m || C+1<0 || mark[R][C+1]==1 || s[R][C+1]=='T'))
        {
            q.push({R, C+1, Dis+1});
            mark[R][C+1]=1;
            dis[R][C+1]=Dis+1;
        }
         if (!(R>=n || R<0 || C-1>=m || C-1<0 || mark[R][C-1]==1 || s[R][C-1]=='T'))
        {
            q.push({R, C-1, Dis+1});
            mark[R][C-1]=1;
            dis[R][C-1]=Dis+1;
        }
      }
}
  int main()
{
    ios::sync_with_stdio();
    cin >> n >> m;
    for (ll i=0; i<n; i++)
        cin >> s[i];
     for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            dis[i][j]=-1;
     bool flag=0;
    for (ll i=0; i<n; i++)
    {
        for (ll j=0; j<m; j++)
        {
            if (s[i][j]=='E')
            {
                bfs(i,j);
                flag=1;
                break;
            }
        }
        if (flag)
            break;
    }
      ll Ans=0;
    flag=0;
    for (int i=0; i<n; i++)
    {
        for (ll j=0; j<m; j++)
        {
            if (s[i][j]=='S')
            {
                Ans=dis[i][j];
                flag=1;
                break;
            }
        }
        if (flag)
            break;
    }
      ll ans=0;
    for (ll i=0; i<n; i++)
    {
        for (ll j=0; j<m; j++)
        {
            if (s[i][j]>='0' && s[i][j]<='9' && dis[i][j]<=Ans && dis[i][j]!=-1)
            {
                ll o=s[i][j]-'0';
                ans+=o;
            }
        }
    }
    cout << ans;
}