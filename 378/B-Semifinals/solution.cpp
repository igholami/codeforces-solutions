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
  // Functions
  // Main Program
 int main()
{
    int n,a[100000],b[100000],ans1[100000]={0},ans2[100000]={0};
    read n;
    for (int i=0; i<n; i++)
        read a[i] >> b[i];
    for (int i=0; i<n/2; i++)
        ans1[i]=ans2[i]=1;
    int F=0,S=0;
    for (int i=0; i<n; i++)
        if (a[F]<b[S])
        {
            ans1[F]=1;
            F++;
        }
        else
        {
            ans2[S]=1;
            S++;
        }
    for (int i=0; i<n; i++)
        write ans1[i];
    write ln;
    for (int i=0; i<n; i++)
        write ans2[i];
}
 // End.