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
    int n,a[100000],b[100000]={0},ans=0;
    bool t[100000]={0};
    read n;
    for (int i=0; i<n; i++)
        read a[i];
    sort(a,a+n);
    for (int i=0; i<n; i++)
    {
        if (a[i]>b[ans])
        {
            t[i]=1;
            ans++;
            b[ans]=a[i];
        }
    }
    for (int i=n-1; i>=0; i--)
        if (!t[i] && b[ans]>a[i])
        {
            ans++;
            b[ans]=a[i];
            t[i]=1;
        }
    write ans << ln;
    for (int i=ans; i>0; i--)
        write b[i] << " ";
}
 // End.