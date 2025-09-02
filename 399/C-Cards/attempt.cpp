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
 ll power(ll a)
{
    return a*a;
}
 // Main Program
 int main()
{
    ll a,b;
    read a >> b;
    if (a>=b)
    {
        write power(a)-power(b/2+b%2)-power(b/2) << ln;
        for (int i=0; i<b/2+b%2; i++)
            write "x";
        for (int i=0; i<a; i++)
            write "o";
        for (int i=0; i<b/2; i++)
            write "x";
    }
    else
    {
        ll u=b/(a+1);
        ll t=b%(a+1);
        write -power(u)*(a+1-t)-power(u+1)*t+a << ln;
        for (int i=0; i<=a; i++)
        {
            for (int j=0; j<u; j++)
                write "x";
            if (i>(a-t))
                write "x";
            if (i!=a)
                write "o";
        }
    }
}
 // End.