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
 #define ufor(i,a,b) for(i=a; i<=b; i++)
#define dfor(i,a,b) for(i=a; i>=b; i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef long long ll;
 // Global Variables
 ll c[100001],i,a[4],n,m,col[4];
 // Main Program
 int main()
{
    read n >> m;
    ufor (i,1,m)
    {
        read a[1] >> a[2] >> a[3];
        col[1]=1;
        col[2]=2;
        col[3]=3;
        if (c[a[1]]) swap(col[c[a[1]]],col[1]);
        else if (c[a[2]]) swap(col[c[a[2]]],col[2]);
        else if (c[a[3]]) swap(col[c[a[3]]],col[3]);
        c[a[col[1]]]=1;
        c[a[col[2]]]=2;
        c[a[col[3]]]=3;
    }
    ufor (i,1,n)
        write c[i] << " ";
}
 // End.