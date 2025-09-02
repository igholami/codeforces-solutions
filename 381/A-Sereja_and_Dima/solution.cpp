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
    int n,a[1000],l=0,r,b[2]{0};
    read n;
    r=n-1;
    for (int i=0; i<n; i++)
        read a[i];
    int i=0;
    while (l<=r)
    {
        if (a[l]>a[r])
        {
            b[i%2]+=a[l];
            l++;
        }
        else
        {
            b[i%2]+=a[r];
            r--;
        }
        i++;
    }
    write b[0] << " " << b[1];
 }
 // End.