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
    int n,r,l,s,sk,k,i;
    read n>>k>>l>>r>>s>>sk;
    if (k)
    {
        int b=sk%k;
        ufor(i,1,k)
            if (b>0)
            {
                write sk/k+1 << " ";
                b--;
            }
            else
                write sk/k << " ";
    }
     sk=s-sk;
    k=n-k;
    if (k)
    {
        int b=sk%k;
        ufor(i,1,k)
            if (b>0)
            {
                write sk/k+1 << " ";
                b--;
            }
            else
                write sk/k << " ";
    }
}
 // End.