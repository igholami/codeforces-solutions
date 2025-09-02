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
    int t;
    read t;
    rep(o,t)
    {
        int n,p;
        read n >> p;
        p+=2*n;
        for (int i=1; i<=n/2 && p>0; i++)
        {
            for (int j=1; j<=n && p>0; j++)
            {
                write j << " " << ((j+i<=n)?j+i:j+i-n) << ln;
                p--;
            }
        }
    }
}
 // End.