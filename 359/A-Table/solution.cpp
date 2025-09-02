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
    bool s=false,c=false,b=false;
    int t,i,j,n,m;
    read n >> m;
    ufor (i,1,n)
        ufor (j,1,m)
        {
            read t;
            if (t)
            {
                if ((i==1 || i==n) && (j==1 || j==m))
                    c=true;
                else
                if (i==1 || i==n || j==1 || j==m)
                    s=true;
                else
                    b=true;
            }
        }
    if (c)
        write 1;
    else if (s)
        write 2;
    else
        write 4;
}
 // End.