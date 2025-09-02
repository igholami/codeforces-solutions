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
    int n,a1=0,a2=0,t=0;
    string s;
    read s;
    n=s.length();
    for (int i=0; i<n; i++)
    {
        if (s[i]=='|')
        {
            t=1;
            continue;
        }
        if (!t)
            a1++;
        else
            a2++;
     }
    string o;
    read o;
    n=o.length();
    for (int i=0; i<n; i++)
    {
        if (a1>a2)
        {
            a2++;
            s=s+o[i];
        }
        else
        {
            a1++;
            s=o[i]+s;
        }
    }
    if (a1==a2)
        write s;
    else
        write "Impossible";
}
 // End.