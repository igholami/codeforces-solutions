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
    int n,m,a[100000],b[100000]={0},p=0;
    read m;
    for (int i=0; i<m; i++)
    {
        int t,x,y;
        read t;
        if (t==1)
        {
            read x;
            b[p]=x;
            p++;
        }
        else
        {
            read x >> y;
            for (int k=0; k<y; k++)
                for (int j=0; j<x; j++)
                {
                    b[p]=b[j];
                    p++;
                }
        }
    }
    for (int i=0; i<p; i++)
        write b[i] << " ";
    read n;
 }
 // End.