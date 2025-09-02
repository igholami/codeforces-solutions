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
    int n=0,ans=0,a[500000];
    read n;
    for(int i=0; i<n; i++)
        read a[i];
    sort(a,a+n);
    int p1=0,p2=n/2;
    while (p1<n/2 && p2<n)
    {
        if (a[p2]>=a[p1]*2)
        {
            p1++;
            p2++;
            ans++;
        }
        else
            p2++;
    }
    write n-ans;
}
 // End.