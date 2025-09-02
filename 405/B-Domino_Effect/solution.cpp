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
    int n,ans=0;
    string s;
    read n;
    read s;
    char a='T',b='T';
    int aa=-1,bb=-1;
    bool t=0;
    for (int i=0; i<n; i++)
    {
        if (s[i]=='R' || s[i]=='L')
        {
            t=1;
            a=b;
            aa=bb;
            b=s[i];
            bb=i;
        }
        else
            continue;
        if (a=='T' && b=='R')
            ans+=bb;
        if (a=='R' && b=='L')
            ans+=(bb-aa+1)%2;
        if (a=='L' && b=='R')
            ans+=bb-aa-1;
    }
    if (b=='L')
        ans+=n-bb-1;
    if (t==0)
        ans+=n;
    write ans;
}
 // End.