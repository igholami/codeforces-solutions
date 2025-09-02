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
    int ans=0;
    int n,m,c,d,k;
    read c >> d >> n >> m >>k;
    int u=n*m-k;
    while (u>0)
    {
        int t=min(n,u);
        ans+=min(c,t*d);
        u-=t;
    }
    write ans;
}
 // End.