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
    int n,k;
    int a[5000]={0};
    read n >> k;
    for (int i=0; i<k; i++)
    {
        int t,x,y;
        read t;
        if (t==1)
        {
            read x >> y;
            a[x]=2;
            a[y]=2;
        }
        if (t==2)
        {
            read x;
            a[x]=1;
        }
    }
    int count=0;
    for (int i=1; i<n; i++)
        if (a[i]==0)
            count++;
    int counts=0;
    for (int i=1; i<n; i++)
        if (a[i]==0 && a[i+1]==0)
        {
            counts++;
            i++;
        }
        else if (a[i]==0 && a[i+1]!=0)
        {
            counts++;
        }
    write counts << " " << count;
  }
 // End.