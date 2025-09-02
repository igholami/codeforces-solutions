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
ll a[51]={1};
ll req(int s)
{
    if (a[s]!=0)
        return a[s];
    ll o=1;
    for (int i=0; i<s; i++)
        o+=req(i);
    a[s]=o;
    return o;
}
 // Main Program
 int main()
{
    int n;
    ll ans=0;
    read n;
    string s;
    read s;
    for (int i=0; i<n; i++)
        if (s[i]=='B')
            ans += req(i);
    write ans;
}
 // End.