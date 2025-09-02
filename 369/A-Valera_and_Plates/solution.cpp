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
    int n,m,k,i,s=0;
    read n>>m>>k;
    ufor(i,1,n)
    {
        int t;
        read t;
        if (t==1)
        {
            if (m>0)
                m--;
            else
                s++;
        }
        else
        {
            if (k>0)
                k--;
            else
            {
            if (m>0)
                m--;
            else
                s++;
            }
        }
    }
    write s;
}
 // End.