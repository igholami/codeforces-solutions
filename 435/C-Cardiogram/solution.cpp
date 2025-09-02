// #include <GOD>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <list>
#include <map>
#include <bitset>
#include <stack>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define a first
#define b second
 typedef long long ll;
 // Global Variables
char s[10000][10000]={0};
int a[1010];
 // Main Program
 int main()
{
    rep(i,10000)
        rep(j,10000)
            s[i][j]=' ';
    int sum=0;
    int n;
    cin >> n;
    int mi=0,m=0,ma=0;
    int h=0;
    rep(i,n)
    {
        cin >> a[i];
        sum+=a[i];
        if (i%2==0)
            h+=a[i];
        else
            h-=a[i];
        if (h>ma)
            ma=h;
        if (h<m)
            m=h;
    }
    m=abs(m);
    ma+=m;
    h=0;
    int x=0;
    for (int i=0; i<n; i++)
    {
        if (i%2==0)
            for (int j=0; j<a[i]; j++)
            {
                s[h+m][x]='/';
                if (j!=a[i]-1)
                    h++;
                x++;
            }
        else
            for (int j=0; j<a[i]; j++)
            {
                s[h+m][x]=92;
                if (j!=a[i]-1)
                    h--;
                x++;
            }
    }
    for (int i=ma-1; i>=0; i--)
    {
        for (int j=0; j<x; j++)
            cout << s[i][j];
     //   cout << 1;
        if (i>0)
            cout << ln;
    }
}
 // End.