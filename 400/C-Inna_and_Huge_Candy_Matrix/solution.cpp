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
    int n,m, x, y ,z, p;
    read n >> m >> x >> y >> z >> p;
    y%=2;
    x%=4;
    z%=4;
    for (int i=0; i<p; i++)
    {
        int nn=n,mm=m;
        int a,b;
        read b >> a;
        for (int j=0; j<x; j++)
        {
            int bb=a;
            int aa=nn-b+1;
            a=aa;
            b=bb;
            swap(nn,mm);
        }
        if (y==1)
            a=mm-a+1;
        for (int j=0; j<z; j++)
        {
            int bb=mm-a+1;
            int aa=b;
            a=aa;
            b=bb;
            swap(nn,mm);
        }
        write b << " " <<  a << ln;
    }
}
 // End.