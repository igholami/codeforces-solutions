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
    string s;
    int n;
    read n;
    read s;
    int ax=0,aX=0;
    rep(i,n)
    {
        if (s[i]=='X') aX++;
        else ax++;
    }
    int ans=(aX-ax)/2;
    int t=abs(ans);
    if (ans>0)
        for (int i=0; i<n && t>0; i++)
            if (s[i]=='X')
            {
                s[i]='x';
                t--;
            }
    if (ans<0)
        for (int i=0; i<n && t>0; i++)
            if (s[i]=='x')
            {
                s[i]='X';
                t--;
            }
    write abs(ans) << ln;
    write s;
 }
 // End.