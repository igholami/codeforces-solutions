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
    int n,L=-2000000000,R=2000000000;
    read n;
    for (int i=0; i<n; i++)
    {
        string s;
        read s;
        int x;
        read x;
        string t;
        read t;
        if (s==">")
        {
            if (t=="Y")
                L=max(L,x+1);
            else
                R=min(R,x);
        }
        if (s=="<")
        {
            if (t=="Y")
                R=min(R,x-1);
            else
                L=max(L,x);
        }
        if (s==">=")
        {
            if (t=="Y")
                L=max(L,x);
            else
                R=min(R,x-1);
        }
        if (s=="<=")
        {
            if (t=="Y")
                R=min(R,x);
            else
                L=max(L,x+1);
        }
    }
    if (L>R)
        write "Impossible";
    else
        write L;
}
 // End.