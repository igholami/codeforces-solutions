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
    int m,n,a[3000],b[3000];
    read n >> m;
    for (int i=0; i<n; i++)
        read a[i];
    for (int i=0; i<m; i++)
        read b[i];
    sort(a,a+n);
    sort(b,b+m);
    int j=0;
    for (int i=0; i<m; i++)
    {
        if (j>=n)
            break;
        if (b[i]>=a[j])
            j++;
    }
    write n-j;
}
 // End.