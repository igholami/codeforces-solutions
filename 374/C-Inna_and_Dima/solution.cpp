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
 int M[2000][2000]={0};
int n,m;
char In[2000][2000];
char f[4]={'D','I','M','A'};
 // Functions
 int DFS(int y, int x, int o)
{
    if (y<0 || y>=n || x<0 || x>=m)
        return 0;
    if (M[y][x])
        return M[y][x];
    M[y][x]=1000000000;
    o++;
    o%=4;
    int Out=0;
    if (In[y+1][x] == f[o]) Out = max(Out, DFS(y+1,x,o));
    if (In[y-1][x] == f[o]) Out = max(Out, DFS(y-1,x,o));
    if (In[y][x+1] == f[o]) Out = max(Out, DFS(y,x+1,o));
    if (In[y][x-1] == f[o]) Out = max(Out, DFS(y,x-1,o));
    M[y][x]=min(M[y][x],Out+1);
    return M[y][x];
}
 // Main Program
 int main()
{
    read n >> m;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            read In[i][j];
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if (In[i][j]=='D')
                DFS(i,j,0);
    int Mdis=0;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if (In[i][j]=='D')
            {
                if (M[i][j]==1000000000)
                {
                    write "Poor Inna!";
                    return 0;
                }
                Mdis=max(Mdis,M[i][j]/4);
            }
    if (Mdis==0)
        write "Poor Dima!";
    else
        write Mdis;
}
 // End.