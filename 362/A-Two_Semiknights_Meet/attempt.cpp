//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <map>
#include <stack>
#include <deque>
#include <iomanip>
#include <fstream>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define ff first
#define ss second
#define pb push_back
#define vi vector<int>
#define pii pair<int, int>
 typedef long long ll;
 const int N=8;
 string s[N];
bool vis[N][N];
 void dfs(int r, int c)
{
    if (r<0 || r>=N || c<0 || c>=N || vis[r][c] )//|| s[r][c]=='#')
        return;
    vis[r][c]=1;
    dfs(r-2,c-2);
    dfs(r+2,c-2);
    dfs(r-2,c+2);
    dfs(r+2,c+2);
}
  int main()
{
    int t;
    cin >> t;
    rep(o, t)
    {
        int c1=-1,c2=-1,r1=-1,r2=-1;
        rep(i, N)
            cin >> s[i];
        rep(i, N)
            rep(j, N)
                vis[i][j]=0;
        for (int r=0; r<N; r++)
            for (int c=0; c<N; c++)
                if (s[r][c]=='K')
                {
                    if (r1==-1)
                    {
                        r1=r;
                        c1=c;
                    }
                    else
                    {
                        r2=r;
                        c2=c;
                    }
                }
        dfs(r1, c1);
        if (vis[r2][c2])
            cout << "YES";
        else
            cout << "NO";
        cout << endl;
    }
}
// End.