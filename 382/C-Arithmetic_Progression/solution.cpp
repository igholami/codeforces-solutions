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
    int n,a[100000];
    read n;
    for (int i=0; i<n; i++)
        read a[i];
    sort(a,a+n);
    if (n==1)
    {
        write -1;
        return 0;
    }
    if (n==2)
    {
        int B=a[1]-a[0];
        if (B)
        {
            if (B%2==0)
                write 3 << ln << a[0]-B << " " << (a[0]+a[1])/2 << " " << a[1]+B;
            else
                write 2 << ln << a[0]-B << " " << a[1]+B;
        }
        else
            write 1 << ln << a[1];
        return 0;
    }
    int FE=-1,SE=-1,TF=0,TS=0;
    for (int i=1; i<n; i++)
    {
        if (FE==-1)
            FE=a[i]-a[i-1];
        else if (SE==-1 && a[i]-a[i-1]!=FE)
            SE=a[i]-a[i-1];
        if (a[i]-a[i-1]==FE)
            TF++;
        else
        if (a[i]-a[i-1]==SE)
            TS++;
        else
        {
            write 0;
            return 0;
        }
    }
    if (TF>1 && TS>1)
    {
        write 0;
        return 0;
    }
    if (TS>TF || (FE>SE && TS==TF))
    {
        swap(TS,TF);
        swap(FE,SE);
    }
  //  write FE << ":" << TF << ln;
    //write SE << ":" << TS << ln;
    if (TS)
    {
        if (2*FE==SE)
        {
            write 1 << ln;
            for (int i=1; i<n; i++)
                if (a[i]-a[i-1]==SE)
                    write (a[i]+a[i-1])/2;
                return 0;
        }
        write 0;
        return 0;
    }
    if (FE)
        write 2 << ln << a[0]-FE << " " << a[n-1]+FE;
    else
        write 1 << ln << a[0];
}
 // End.