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
    int i,j=0,n,k;
    read n >> k;
    n *= 2;
    if (k!=0)
        write 1 << " " << 1+k << " ";
    else
    {
        write 2 << " " << 1 << " ";
        k=1;
    }
    ufor (i,2,n)
    {
        if (i==1+k)
            continue;
        if (j==0)
            j=i;
        else
        {
            write i << " " << j << " ";
            j=0;
        }
     }
  }
 // End.