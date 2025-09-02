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
 typedef long long int ll;
typedef int64_t int64;
 // Global Variables
  // Main Program
 int main()
{
    ll a[100001]={0};
    ll i,n,m,l,r,Qr,Ql,ans=1000000000000;
     read n >> l >> r >> Ql >> Qr;
    ufor (i,1,n)
    {
        read a[i];
        a[i] += a[i-1];
    }
    ufor (i,0,n)
    {
        ll L=a[i]-a[0], CL=i-0;
        ll R=a[n]-a[i], CR=n-i;
        ll P=R*r+L*l, m=0;
        if (CL>CR)
            P += abs(min(-(CL-CR-1),m))*Ql;
        else
            P += abs(min(-(CR-CL-1),m))*Qr;
        ans = min(P,ans);
    }
    write ans;
}
// End.