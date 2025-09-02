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
 int M[2000][2000];
int n,m;
char In[2000][2000];
bool Vis[2000][2000];
 // Functions
 int DFS(int y, int x)
{
    if (y<0 || y>=n || x<0 || x>=m || Vis[y][x])
        return 0;
    Vis[y][x]=1;
    int Out=0;
    if (In[y+1][x] == '^') Out = max(Out, DFS(y+1,x));
    if (In[y-1][x] == 'v') Out = max(Out, DFS(y-1,x));
    if (In[y][x+1] == '<') Out = max(Out, DFS(y,x+1));
    if (In[y][x-1] == '>') Out = max(Out, DFS(y,x-1));
    return M[y][x]=Out+1;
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
            M[i][j]=-1;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if (In[i][j]=='#')
                DFS(i,j);
    int Mdis=0;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if (In[i][j]!='#')
            {
                if (M[i][j]==-1)
                {
                    write -1;
                    return 0;
                }
                Mdis=max(Mdis,M[i][j]);
            }
    int Co=0;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if (In[i][j]!='#' && M[i][j]==Mdis)
                Co++;
    /*
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++)
            write M[i][j] << " ";
        write ln;
    }
    write Mdis << " " << Co << ln;*/
    int Ans=2*Mdis-(Co==1);
    write Ans;
}
 // End.