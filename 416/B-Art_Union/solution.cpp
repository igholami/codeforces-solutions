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
#include <set>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef long long ll;
 // Global Variables
 int a[60000][10],ans[60000]={0};
 // Main Program
 int main()
{
    int n,m;
    read m >> n;
    for (int i=0; i<m; i++)
        for (int j=0; j<n; j++)
            read a[i][j];
    for (int i=0; i<n; i++)
    {
        int t=ans[0];
        for (int j=0; j<m; j++)
        {
            ans[j]=max(t,ans[j])+a[j][i];
            t=ans[j];
        }
    }
    for (int i=0; i<m; i++)
        write ans[i] << " ";
 }
 // End.