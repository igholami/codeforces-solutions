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
 #define rept(i,a,b) for(i=a; i<=b; i++)
#define rep(i,b) for(int i=0; i<b; i++)
#define repd(i,a,b) for(i=a; i>=b; i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef long long int ll;
 // Global Variables
  // Main Program
 int main()
{
    ll n,a[100000],b[100000];
    ll ans=0;
    read n;
    rep(i,n)
        read a[i];
    rep(i,n)
        read b[i];
    rep(i,n)
    {
        ll x=a[i],y=b[i];
        if (2*x<y || y==1)
            ans--;
        else
            ans+=(y/2)*((y/2)+(y%2));
    }
    write ans;
}
 // End.