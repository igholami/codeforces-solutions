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
#include <conio.h>
#include <set>
 using namespace std;
 #define ufor(i,a,b) for(i=a; i<=b; i++)
#define dfor(i,a,b) for(i=a; i>=b; i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef int ll;
 // Global Variables
 ll ans[300002];
 // Main Program
 int main()
{
     set<ll> b;
    ll i,n,m;
    read n >> m;
    ufor (i,1,n)
        b.insert(i);
    ufor (i,1,m)
    {
        set<ll>::iterator up,down,last,fo;
        ll l,r,x;
        read l >> r >> x;
        down=b.lower_bound(l);
        up=b.upper_bound(r);
        for (fo=down; fo!=up; fo++)
            if (*fo!=x)
                ans[*fo]=x;
        b.erase(down,up);
        b.insert(x);
    }
    ufor (i,1,n)
        write ans[i] << " ";
}
// End.