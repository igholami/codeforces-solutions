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
#include <set>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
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
    int n ,k;
    read n >> k;
    if (n/2>k)
    {
        write -1;
        return 0;
    }
    if (n==1)
    {
        if (k==0)
            write "1";
        else
            write "-1";
        return 0;
    }
    int t=k-(n/2-1);
    write t << " ";
    write t*2 << " ";
    for (int i=2,j=0; j<n/2-1; i+=2)
    {
        if (i!=t && i!=t-1 && i!=2*t && i!=2*t-1)
        {
            write i << " " << i+1 << " ";
            j++;
        }
    }
    if (n%2==1)
        write 1000000000;
}
// End.