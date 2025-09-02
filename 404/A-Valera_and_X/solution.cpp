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
    int n;
    string s[400];
    read n;
    rep(i,n)
        read s[i];
    char d=s[0][0],f=0;
    rep(i,n)
        if (s[i][i]!=d)
        {
            write "NO";
            return 0;
        }
    rep(i,n)
        if (s[i][n-i-1]!=d)
        {
            write "NO";
            return 0;
        }
    rep(i,n)
        rep(j,n)
        {
            if (i!=j && j!=n-i-1)
            {
                if ((f==0 || s[i][j]==f) && s[i][j]!=d)
                    f=s[i][j];
                else
                {
                    write "NO";
                    return 0;
                }
            }
         }
    write "YES";
}
 // End.