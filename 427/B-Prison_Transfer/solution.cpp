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
int n,c,t,a[1000000];
int main()
{
    read n >> t >> c ;
    int ans=0;
    rep(i,n)
        read a[i];
    int r=0;
    for (int i=0; i<c; i++)
        r+=(a[i]>t);
    if (r==0)
        ans++;
    for (int i=c; i<n; i++)
    {
        r-=(a[i-c]>t);
        r+=(a[i]>t);
        if (r==0)
            ans++;
    }
    write ans;
}
 // End.