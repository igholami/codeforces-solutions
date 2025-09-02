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
    int n,i,a[1001],b[1001];
    bool ans=false;
    read n;
    ufor (i,1,n)
    {
        read a[i];
        int j;
        ufor (j,1,i-3)
        {
            int mi=min(a[j],a[j+1]);
            int ma=max(a[j],a[j+1]);
            if (mi<a[i] && ma>a[i])
                if (a[i-1]>ma || a[i-1]<mi)
                    ans=true;
            if (mi<a[i-1] && ma>a[i-1])
                if (a[i]>ma || a[i]<mi)
                    ans=true;
        }
    }
    if (ans) write "yes"; else write "no";
}
 // End.