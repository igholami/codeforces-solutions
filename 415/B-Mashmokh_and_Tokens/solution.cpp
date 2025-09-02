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
    ll a,b;
    int n;
    read n >> a >> b;
    rep(i,n)
    {
        ll t;
        read t;
        ll u=t*a/b;
        ll tt=u*b/a;
        if (double(u)*double(b)/double(a)>tt)
            tt++;
        write t-tt << " ";
        //write t << " " << tt;
    }
}
 // End.