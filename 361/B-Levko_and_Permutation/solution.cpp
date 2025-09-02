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
    int n,k,i,a[100001];
    read n >> k;
    if (n==k)
    {
        write -1;
        return 0;
    }
    ufor (i,1,n)
        a[i]=i;
    bool t;
    for (i=k+2; i<=n; i+=2)
    {
        if (i==n)
            swap(a[n],a[1]);
        else
            swap(a[i],a[i+1]);
    }
    ufor(i,1,n)
        write a[i] << " ";
 }
 // End.