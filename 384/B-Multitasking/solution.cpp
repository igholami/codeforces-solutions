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
    int n,m,k,a[1000][100],b[1000][100],ans[10000][2],o=0;
    read n >> m >> k;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
        {
            read a[i][j];
            b[i][j]=j;
        }
    for (int t=0; t<n; t++)
    {
        if (!k)
        for (int i=m-1; i>=0; i--)
        {
            int p=i;
            for (int j=0; j<i; j++)
                if (a[t][j]>a[t][p])
                    p=j;
            if (p!=i)
            {
                for (int j=0; j<n; j++)
                    if (a[j][p]>a[j][i])
                        swap(a[j][p],a[j][i]);
                ans[o][0]=p+1;
                ans[o][1]=i+1;
                o++;
            }
        }
        else
        for (int i=0; i<m; i++)
        {
            int p=i;
            for (int j=i+1; j<m; j++)
                if (a[t][j]>a[t][p])
                    p=j;
            if (p!=i)
            {
                for (int j=0; j<n; j++)
                    if (a[j][p]>a[j][i])
                        swap(a[j][p],a[j][i]);
                ans[o][0]=p+1;
                ans[o][1]=i+1;
                o++;
            }
        }
    }
write o << ln;
for (int i=0; i<o; i++)
    write ans[i][0] << " " << ans[i][1] << ln;
}
 // End.