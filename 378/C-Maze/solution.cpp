//|||||||||||||||||||||||||
//                       ||
//  In The Name Of GOD   ||
//      By IMAN_GH       ||
//                       ||
//|||||||||||||||||||||||||
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
 using namespace std;
 #define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl;
 typedef long long ll;
 // Global Variables
string s[500];
bool v[500][500];
int n,m,k;
 void dfs(int x, int y)
{
    if (x>=m || x<0 || y>=n || y<0 || v[y][x] || s[y][x]=='#')
        return;
    v[y][x]=1;
    dfs(x+1,y);
    dfs(x-1,y);
    dfs(x,y+1);
    dfs(x,y-1);
    if (k>0)
    {
        k--;
        s[y][x]='X';
    }
    return;
}
 // Main Program
 int main()
{
    read n >> m >> k;
    for (int i=0; i<n; i++)
        read s[i];
    int x,y;
    for (int i=0; i<n; i++)
    {
        bool t=0;
        for (int j=0; j<m; j++)
            if (s[i][j]=='.')
            {
                t=1;
                y=i;
                x=j;
                break;
            }
        if (t) break;
    }
    dfs(x,y);
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++)
            cout << s[i][j];
        write ln;
    }
}
 // End.