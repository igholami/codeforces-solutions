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
    int n,m;
    read n >> m;
    int a[2000]={0};
    for (int i=0; i<n; i++)
    {
        string s;
        read s;
        int g=-1,t=-1;
        for (int j=0; j<m; j++)
        {
            if (s[j]=='G')
                g=j;
            if (s[j]=='S')
                t=j;
        }
        if (t-g<0)
        {
            write -1;
            return 0;
        }
        a[i]=t-g;
    }
    sort(a,a+n);
    write ln;
    int ans=0;
    a[n]=-1;
    for (int i=1; i<=n; i++)
        if (a[i]!=a[i-1])
            ans++;
    write ans;
}
 // End.