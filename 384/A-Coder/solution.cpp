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
    int n;
    read n;
    int s=n;
    for (int i=n-2; i>0; i-=2)
        s+=i*2;
    write s << ln;
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
            if (i%2==j%2)
                write "C";
            else
                write ".";
        write ln;
    }
}
 // End.