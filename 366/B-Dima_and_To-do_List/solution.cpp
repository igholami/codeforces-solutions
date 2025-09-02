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
    int n,k,a[100001];
    read n >> k;
    int i,j,m=1000000000,t;
    ufor(i,1,n)
        read a[i];
    ufor(i,1,k)
    {
        int sum=0;
        for (j=i; j<=n; j+=k)
            sum += a[j];
        if (sum<m)
        {
            t=i;
            m=sum;
        }
    }
    write t;
}
 // End.