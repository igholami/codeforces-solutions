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
int n,a[300002],b[300002];
void Qsort(int l, int r)
{
        int i=l,j=r;
        int q=a[(rand()%(r-l+1))+l];
        while (i<=j)
        {
                while (a[i]<q) i++;
                while (a[j]>q) j--;
                if (i<=j)
                {
                        swap(a[i],a[j]);
                        swap(b[i],b[j]);
                        i++; j--;
                }
        }
        if (l<j) Qsort(l,j);
        if (i<r) Qsort(i,r);
}
 // Main Program
 int main()
{
    read n;
    for (int i=0; i<n; i++)
    {
        read a[i];
        b[i]=i;
    }
    Qsort(0,n-1);
    for (int i=1; i<n; i++)
        if (a[i]<=a[i-1])
            a[i]=a[i-1]+1;
    int c[300002];
  /*  for (int i=0; i<n; i++)
        write b[i] << " ";*/
    for (int i=0; i<n; i++)
    {
        c[b[i]]=a[i];
    }
    for (int i=0; i<n; i++)
        write c[i] << " ";
}
 // End.