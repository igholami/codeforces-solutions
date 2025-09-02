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
 int n,m,r00[1000],c00[1000],r01[1000],c01[1000],r11[1000],c11[1000];
bool a[1000][1000];
 // Main Program
 int main()
{
    ios_base::sync_with_stdio(false);
    bool sum=0;
    read n;
    rep(i,n)
        rep(j,n)
            read a[i][j];
    rep(i,n)
        for (int j=i+1; j<n; j++)
            sum=(sum+a[i][j]*a[j][i]*2)%2;
    rep(i,n)
        sum=(sum+a[i][i])%2;
    rep(i,n)
    {
        int t01=0,t10=0,t11=0,t00=0;
        rep(j,n)
            if (j!=i)
            {
                t01+=(a[i][j]==0 && a[j][i]==1);
                t10+=(a[i][j]==1 && a[j][i]==0);
                t00+=(a[i][j]==0 && a[j][i]==0);
                t11+=(a[i][j]==1 && a[j][i]==1);
            }
        r01[i]=t01;
        c01[i]=t10;
        r00[i]=c00[i]=t00;
        r11[i]=c11[i]=t11;
    }
    read m;
    rep(j,m)
    {
        int t,x;
        read t;
        if (t==1)
        {
            read x;
            x--;
            sum=(sum-2*r11[x]+2*r01[x]-a[x][x])%2;
            a[x][x]=-a[x][x]+1;
            sum=(sum+a[x][x])%2;
            swap(r11[x],r01[x]);
            c11[x]=r11[x];
            swap(c00[x],c01[x]);
            r00[x]=c00[x];
        }
        if (t==2)
        {
            read x;
            x--;
            sum=(sum-2*c11[x]+2*c01[x]-a[x][x])%2;
            a[x][x]=-a[x][x]+1;
            sum=(sum+a[x][x])%2;
            swap(c11[x],c01[x]);
            r11[x]=c11[x];
            swap(r00[x],r01[x]);
            c00[x]=r00[x];
        }
        if (t==3)
            write sum;
    }
}
 // End.