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
#define ln endl
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int n,m,b[501][501]={0},inn[500]={0},outt[500]={0},O=100000000;
    read n >> m;
    for (int i=0; i<m; i++)
    {
        int x,y;
        read x >> y;
        b[x][y]=1;
        outt[x]++;
        inn[y]++;
    }
    int c=1;
    for (int i=2; i<=n; i++)
        if (inn[i]+outt[i]>inn[c]+outt[c])
            c=i;
    for (int t=1; t<=n; t++)
        if (inn[t]+outt[t]==inn[c]+outt[c])
        {
            int a[501][501],in[500],out[500];
            for (int i=1; i<=n; i++)
                for (int j=1; j<=n; j++)
                    a[i][j]=b[i][j];
            for (int i=1; i<=n; i++)
                in[i]=inn[i];
            for (int i=1; i<=n; i++)
                out[i]=outt[i];
            int ans=0;
            for (int i=1; i<=n; i++)
                if (!a[t][i])
                {
                    out[t]++;
                    in[i]++;
                    a[t][i]=1;
                    ans++;
                }
            for (int i=1; i<=n; i++)
                if (!a[i][t])
                {
                    out[i]++;
                    in[t]++;
                    a[i][t]=1;
                    ans++;
                }
            for (int i=1; i<=n; i++)
                if (i!=t)
                {
                    if (in[i]!=2)
                    {
                        if (in[i]>2)
                        {
                            for (int j=1; j<=n; j++)
                            if (j!=t)
                            {
                                if (in[i]==2)
                                    break;
                                if (a[j][i] && out[j]>2)
                                {
                                    out[j]--;
                                    in[i]--;
                                    a[j][i]=0;
                                    ans++;
                                }
                            }
                            for (int j=1; j<=n; j++)
                            if (j!=t)
                            {
                                if (in[i]==2)
                                    break;
                                if (a[j][i])
                                {
                                    out[j]--;
                                    in[i]--;
                                    a[j][i]=0;
                                    ans++;
                                }
                            }
                        }
                        if (in[i]<2)
                        {
                            for (int j=1; j<=n; j++)
                            if (j!=t)
                            {
                                if (in[i]==2)
                                    break;
                                if (!a[j][i] && out[j]<2)
                                {
                                    out[j]++;
                                    in[i]++;
                                    a[j][i]=1;
                                    ans++;
                                }
                            }
                            for (int j=1; j<=n; j++)
                            if (j!=t)
                            {
                                if (in[i]==2)
                                    break;
                                if (!a[j][i])
                                {
                                    out[j]++;
                                    in[i]++;
                                    a[j][i]=1;
                                    ans++;
                                }
                            }
                        }
                    }
                    if (out[i]!=2)
                    {
                        if (out[i]>2)
                        {
                            for (int j=1; j<=n; j++)
                            if (j!=t)
                            {
                                if (out[i]==2)
                                    break;
                                if (a[i][j] && in[j]>2)
                                {
                                    out[i]--;
                                    in[j]--;
                                    a[i][j]=0;
                                    ans++;
                                }
                            }
                            for (int j=1; j<=n; j++)
                            if (j!=t)
                            {
                                if (out[i]==2)
                                    break;
                                if (a[i][j])
                                {
                                    out[i]--;
                                    in[j]--;
                                    a[i][j]=0;
                                    ans++;
                                }
                            }
                        }
                        if (out[i]<2)
                        {
                            for (int j=1; j<=n; j++)
                            if (j!=t)
                            {
                                if (out[i]==2)
                                    break;
                                if (!a[i][j] && in[j]<2)
                                {
                                    out[i]++;
                                    in[j]++;
                                    a[i][j]=1;
                                    ans++;
                                }
                            }
                            for (int j=1; j<=n; j++)
                            if (j!=t)
                            {
                                if (out[i]==2)
                                    break;
                                if (!a[i][j])
                                {
                                    out[i]++;
                                    in[j]++;
                                    a[i][j]=1;
                                    ans++;
                                }
                            }
                        }
                    }
                }
            O=min(O,ans);
        }
    write O;
}
// End.