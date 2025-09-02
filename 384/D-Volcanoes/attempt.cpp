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
#include <set>
 using namespace std;
 #define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef long long ll;
 // Global Variables
 pair<int, int> Pos[100002];
int n,m,x[100002],y[100002],e[100002],f[100002],ans;
bool mark[100002];
 int BS(int a[], int r, int l, int n)
{
    int out=-1;
    while (l>=r)
    {
        int q=(l+r)/2;
        if (a[q]==n)
        {
            out=q;
            break;
        }
        if (a[q]<n)
            r=q+1;
        if (a[q]>n)
            l=q-1;
    }
    return out;
}
 void DFS(int v)
{
    if (mark[v])
        return;
    if (x[v]==1 || y[v]==n)
    {
        write -1;
        exit(0);
    }
    mark[v]=1;
    int o=BS(y,f[v],e[v],y[v]+1);
    if (o!=-1)
        DFS(o);
    o=BS(y,f[v],e[v],y[v]-1);
    if (o!=-1)
        DFS(o);
    o=BS(x,0,m-1,x[v]-1);
    if (o!=-1)
    {
        int o2=BS(y,f[o],e[o],y[v]);
        if (o2!=-1)
            DFS(o2);
        o2=BS(y,f[o],e[o],y[v]-1);
        if (o2!=-1)
            DFS(o2);
        o2=BS(y,f[o],e[o],y[v]+1);
        if (o2!=-1)
            DFS(o2);
    }
    o=BS(x,0,m-1,x[v]+1);
    if (o!=-1)
    {
        int o2=BS(y,f[o],e[o],y[v]);
        if (o2!=-1)
            DFS(o2);
        o2=BS(y,f[o],e[o],y[v]-1);
        if (o2!=-1)
            DFS(o2);
        o2=BS(y,f[o],e[o],y[v]+1);
        if (o2!=-1)
            DFS(o2);
    }
}
 // Main Program
 int main()
{
    read n >> m;
    ans=2*n-2;
    for (int i=0; i<m; i++)
        read Pos[i].first >> Pos[i].second;
    sort(Pos,Pos+m);
    for (int i=0; i<m; i++)
    {
        x[i]=Pos[i].first;
        y[i]=Pos[i].second;
       // write x[i] << " " << y[i] << ln;
    }
    for (int i=1; i<m; i++)
    {
        if (x[i]!=x[i-1])
            f[i]=i;
        else
            f[i]=f[i-1];
    }
    e[m-1]=m-1;
    for (int i=m-2; i>=0; i--)
    {
        if (x[i]!=x[i+1])
            e[i]=i;
        else
            e[i]=e[i+1];
    }
    for (int i=0; i<m; i++)
        if (x[i]==n)
            DFS(i);
    for (int i=0; i<m; i++)
        if (y[i]==1)
            DFS(i);
    write ans;
}
 // End.