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
  // Main Program
 int main()
{
    int m,n,a[101]={0},ans=0;
    read n >> m;
    for (int i=0; i<m; i++)
    {
        int x,y,t;
        read x >> y >> t;
        a[x]+=t;
        a[y]-=t;
    }
    for (int i=1; i<=n; i++)
        ans+=max(a[i],0);
    write ans;
}
 // End.