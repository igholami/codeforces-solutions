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
 #define rep(i,a) for(int i=0; i<a; i++)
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
    int a[200][200];
    read n >> m;
    rep(i,n)
        rep(j,m)
            read a[i][j];
    bool flag=1;
    while (flag)
    {
        if (n%2!=0)
            flag=0;
        else
            for (int i=0; i<n/2; i++)
                for (int j=0; j<m; j++)
                    if (a[i][j]!=a[n-1-i][j])
                        flag=0;
        if (flag)
            n/=2;
    }
    write n;
 }
 // End.