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
#define a first
#define b second
 typedef long long ll;
 // Global Variables
// Main Program
 int main()
{
    int ans=1e9;
    int n,k[100];
    read n;
    rep(i,n)
        read k[i];
    rep(i,n)
    {
        int e=k[i]*15;
        rep(j,k[i])
        {
            int x;
            read x;
            e+=x*5;
        }
        ans=min(ans,e);
    }
    write ans;
}
 // End.