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
  // Main Program
 int main()
{
    int n,m=1000000,a[500];
    read n;
    for (int i=0; i<n; i++)
    {
        read a[i];
        m=min(m,a[i]);
    }
    int q=0;
    while (m!=q)
    {
        q=m;
        for (int i=0; i<n; i++)
        {
            a[i]=a[i]%m;
            if (a[i]==0)
                a[i]=m;
            m=min(m,a[i]);
        }
    }
    int sum=0;
    for (int i=0; i<n; i++)
        sum+=a[i];
    write sum;
}
 // End.