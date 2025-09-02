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
    int n,a[301];
    read n;
    for (int i=0; i<n; i++)
        read a[i];
    for (int i=0; i<n; i++)
        {
            for (int j=0; j<a[i]; j++)
            {
                if (i!=n-1)
                    write "RLP";
                else
                    write "LRP";
            }
            if (i!=n-1)
                write "R";
        }
}
 // End.