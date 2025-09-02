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
    ll k,w,m,n=0,s,t=0;
    read w >> m >> k;
    ll u=m;
    while (m)
    {
        t++;
        m/=10;
    }
    m=u;
    s=9;
    for (ll i=t-1; i>0; i--)
        s=s*10+9;
    ll y=1;
    while (y>0)
    {
        ll o=min(w/(k*t),s-m+1);
        n+=o;
        w-=k*t*o;
        //write o << " " << w <<" " << k << " " << t << " " << m << " " << s << ln;
        t++;
        m=s+1;
        s=s*10+9;
        y=o;
    }
    write n;
}
 // End.