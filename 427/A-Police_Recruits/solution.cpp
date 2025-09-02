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
    read n;
    int t=0,ans=0;
    for (int i=0; i<n; i++)
    {
        int x;
        read x;
        if (x==-1)
        {
            if (t>0)
                t--;
            else
                ans++;
        }
        else
            t+=x;
    }
    write ans;
}
 // End.