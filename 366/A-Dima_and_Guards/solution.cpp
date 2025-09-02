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
    int n,k,i,j,a[4][4];
    read n;
    ufor(i,0,3)
        ufor(j,0,3)
            cin >> a[i][j];
     ufor(i,0,3)
    {
        if ( min(a[i][0],a[i][1]) + min(a[i][2],a[i][3]) <= n)
        {
            write i+1 << " " << min(a[i][0],a[i][1]) << " " << n-min(a[i][0],a[i][1]);
            return 0;
        }
    }
    write -1;
}
 // End.