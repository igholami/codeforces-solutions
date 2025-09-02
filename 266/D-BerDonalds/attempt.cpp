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
 #define write cout <<
#define read cin >>
#define ln endl;
 typedef long long ll;
 // Global Variables
 int a[201][201];
bool v[201];
int MaxDis[201];
int n;
 void BFS(int x)
{
    int l=0;
    int s[201],t[201];
    v[x]=1;
    for (int i=1; i<=n; i++)
    {
        if (!v[i] && a[x][i])
        {
            l++;
            s[l]=a[x][i];
            t[l]=i;
        }
        if (a[x][i])
            MaxDis[i]=min(MaxDis[i],MaxDis[x]+a[x][i]);
    }
    for (int i=1; i<=l; i++)
    {
        int m=i;
        for (int j=i+1; j<=l; j++)
            if (s[j]<s[m])
                m=j;
        BFS(t[i]);
        swap(t[i],t[m]);
        swap(s[i],s[m]);
    }
}
  // Main Program
 int main()
{
    int m;
    read n >> m;
     for (int i=0; i<m; i++)
    {
        int x,y,w;
        read x >> y >> w;
        a[x][y]=w;
        a[y][x]=w;
    }
    float MIN,TMIN=0,ANS=1000000000;
    for (int j=1; j<=n; j++)
    {
        for (int i=1; i<=n; i++)
            MaxDis[i]=1000000000;
        MaxDis[j]=0;
        BFS(j);
        /*if (j==4)
            for (int i=1; i<=n; i++)
                write MaxDis[i] << " ";*/
        int ma=1;
        for (int i=2; i<=n; i++)
            if (MaxDis[i]>MaxDis[ma])
                ma=i;
        int ma2=1;
        int o=2;
        if (ma==1)
        {
            ma2=2;
            o=3;
        }
        for (int i=o; i<=n; i++)
            if (MaxDis[i]>MaxDis[ma2] && i!=ma)
                ma2=i;
        float x=MaxDis[ma];
        float y=MaxDis[ma2];
        if ((x+y)/2<ANS)
            ANS=(x+y)/2;
    }
    write ANS;
}
 // End.