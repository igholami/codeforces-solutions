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
    int n;
    string s[101];
    read n;
    for (int i=0; i<n; i++)
        read s[i];
    for (int i=0; i<n-2; i++)
        for (int j=0; j<n-2; j++)
            if (s[i][j+1]=='#'
             && s[i+1][j]=='#'
             && s[i+1][j+1]=='#'
             && s[i+1][j+2]=='#'
             && s[i+2][j+1]=='#')
             {
                s[i][j+1]='.';
                s[i+1][j]='.';
                s[i+1][j+1]='.';
                s[i+1][j+2]='.';
                s[i+2][j+1]='.';
             }
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            if (s[i][j]=='#')
            {
                write "NO";
                return 0;
            }
    write "YES";
}
 // End.