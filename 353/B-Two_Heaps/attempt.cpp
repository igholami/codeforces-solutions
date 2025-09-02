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
#include <conio.h>
#include <set>
 using namespace std;
 #define ufor(i,a,b) for(i=a; i<=b; i++)
#define dfor(i,a,b) for(i=a; i>=b; i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef long long ll;
 // Global Variables
 ll b[100001],a[100003],t[3],c[100001];
 // Main Program
 int main()
{
    ll i,n,j,ans,sum=0,o=1;
    read n;
    n=2*n;
    ufor (i,0,n-1)
    {
        read a[i];
        b[i]=i;
    }
    ufor (i,0,n-1)
    {
        ll m=i;
        ufor (j,i+1,n-1)
        {
            if (a[m]>a[j])
                m=j;
        }
        swap(a[m],a[i]);
        swap(b[m],b[i]);
    }
    ufor (i,0,n-1)
    {
        c[i]=2-i%2;
        if (a[i]!=a[i+2])
            t[i%2]++;
    }
    if (abs(t[1]-t[0])>1)
    {
        int o1;
        if (a[0]!=a[2]) o1=0;
        else if (a[n-1]!=a[n-3]) o1=n-1;
        else for (o1=0; o1<n-2; o1+=2)
        {
            if (a[i]!=a[i+2] && a[i]!=a[i-2])
                break;
        }
        int o2=o1;
        if (a[0]!=a[2]) o1=0;
        else if (a[n-1]!=a[n-3]) o1=n-1;
        else for (o1=0; o1<n-2; o1+=2)
        {
            if (a[i]!=a[i+2] && a[i]!=a[i-2])
                break;
        }
        swap(c[o1],c[o2]);
    }
    ufor (i,0,n-1)
    {
        ll m=i;
        ufor (j,i+1,n-1)
            if (b[m]>b[j])
                m=j;
        swap(c[m],c[i]);
        swap(b[m],b[i]);
    }
    write t[1]*t[0] << ln;
    ufor (i,0,n-1)
        write c[i] << " ";
}
// End.