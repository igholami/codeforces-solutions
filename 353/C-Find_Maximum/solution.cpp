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
 typedef long long ll;
 // Global Variables
 ll b[100001],c[100001],a[100001];
 // Main Program
 int main()
{
    ll i,n,j,ans=1000000000000,sum=0;
    string s;
    read n;
    ufor (i,0,n-1)
    {
        read a[i];
        b[i+1] = b[i]+a[i];
    }
    read s;
    ufor (i,0,n-1)
    {
        c[i+1]=c[i];
        if (s[i]=='1')
            c[i+1] += a[i];
    }
    ufor (i,0,n-1)
        if (s[i]=='1')
            sum = max(b[i+1]-c[i+1]-a[i],sum);
    write c[n]+sum;
}
// End.