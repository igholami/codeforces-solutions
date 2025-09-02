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
 int n,ans=0,a[200002],t1[200002]={0},t2[200002]={0};
// Main Program
 int main()
{
    ll ans1=0,ans2=0;
    read n;
    vector<int> v1,v2;
    for (int i=0; i<n; i++)
        read a[i];
    for (int i=0; i<n; i++)
    {
        t1[i]=t1[i-1];
        if (a[i]) t1[i]++,v1.push_back(i);
    }
    for (int i=n-1; i>=0; i--)
    {
        t2[i]=t2[i+1];
        if (!a[i]) t2[i]++,v2.push_back(i);
    }
     for (int i=0; i<v1.size(); i++)
        ans1+=t2[v1[i]];
    for (int i=0; i<v2.size(); i++)
        ans2+=t1[v2[i]];
    write min(ans1,ans2);
}
 // End.