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
#include <iomanip>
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
    int n;
    float a[170][170];
    cout.setf(ios::fixed);
    cout << setprecision(4);
    read n;
    rep(i,n)
        rep(j,n)
            read a[i][j];
    rep(i,n)
    {
        rep(j,n)
            write (a[i][j]+a[j][i])/2 << " ";
        write ln;
    }
    rep(i,n)
    {
        rep(j,n)
            write a[i][j]-(a[i][j]+a[j][i])/2 << " ";
        write ln;
    }
}
 // End.